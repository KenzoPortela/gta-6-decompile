#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/GetPackagesByPackageFamily.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_141e0a320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

struct HINSTANCE__ *sub_1455e2768(void)
{
    struct HINSTANCE__ *v1;

    v1 = *(ptr_u *)&g_146e04e90;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct HINSTANCE__ *)LoadLibraryExA("kernel32.dll", 0, 2048);
        *(ptr_u *)&g_146e04e90 = v1;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return v1;
        }
    }
    return GetProcAddress(v1, "GetPackagesByPackageFamily");
}

struct HINSTANCE__ *sub_1455e27b4(void)
{
    struct HINSTANCE__ *v1;

    v1 = *(ptr_u *)&g_146e04e98;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct HINSTANCE__ *)LoadLibraryExA("advapi32.dll", 0, 2048);
        *(ptr_u *)&g_146e04e98 = v1;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return v1;
        }
    }
    return GetProcAddress(v1, "RegGetValueW");
}

uint64_t sub_1455e2800(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_18;
    uint32_t shadow_1;
    uint32_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    *(uint8_t *)a2 = 0;
    if (sub_1455e2768() != 0) {
        shadow_1 = 0;
        shadow_2 = 0;
        local_28 = 0;
        sub_1456a2070();
        if (shadow_1 != 0) {
            *(uint8_t *)a2 = 1;
        }
        v1 = 0;
    } else {
        v1 = 0x80070490;
    }
    return v1;
}

int8_t sub_1455e286c(void)
{
    struct HINSTANCE__ *v1;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_0;
    uint32_t shadow_1;

    v1 = (struct HINSTANCE__ *)sub_1455e27b4();
    if (v1 != NULL) {
        shadow_0 = 0;
        local_18 = (uint64_t)&shadow_1;
        shadow_1 = 4;
        local_20 = (uint64_t)&shadow_0;
        local_28 = 0;
        v1 = (struct HINSTANCE__ *)((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(0xffffffff80000002, u"Software\\Microsoft\\GamingServices", u"ForceUseLocalServices");
        if ((uint32_t)(uint64_t)v1 == 0) {
            return shadow_0 != (uint32_t)(uint64_t)v1;
        }
    }
    return 0;
}

int8_t sub_1455e28d8(void)
{
    uint64_t v1;
    uint8_t shadow_0;

    v1 = sub_1455e286c();
    if ((uint8_t)v1 == 0) {
        shadow_0 = v1;
        v1 = sub_1455e2800(u"Microsoft.WindowsStore_8wekyb3d8bbwe", &shadow_0);
        if ((int32_t)v1 >= 0) {
            return shadow_0 == 0;
        }
    }
    return 1;
}

uint64_t sub_1455e2910(void *a1)
{
    struct s_1455e2910_32 *v1;
    uint64_t v2, v3;
    uint8_t local_228[528];

    *(uint8_t *)a1 = 0;
    if (__builtin_expect(!!((uint32_t)GetModuleFileNameW(0, local_228, 260) != 0), 1)) {
        v1 = (struct s_1455e2910_32 *)wcsrchr(local_228, 92);
        if (v1 != NULL) {
            v1->f0x2_16 = 0;
            if ((uint32_t)wcscat_s(local_228, 260, *(uint64_u *)&g_1467e2008) == 0) {
                *(uint8_t *)a1 = (uint32_t)GetFileAttributesW(local_228) != -1;
                v2 = 0;
            } else {
                v2 = 0x8007006f;
            }
        } else {
            v2 = 0x80070003;
        }
    } else {
        v3 = GetLastError();
        v2 = (int32_t)v3 < 1 ? (uint32_t)v3 : (uint32_t)(uint16_t)v3 | 0x80070000;
    }
    return v2;
}

int32_t sub_1455e29dc(void)
{
    int64_t v1, v2;
    struct HINSTANCE__ *v3;
    uint32_t v4;
    uint8_t shadow_0;

    if (*(uint64_u *)&g_146e04ea0 == 0) {
        v1 = *(uint64_u *)&g_146e04ea8;
        if (v1 == 0) {
            shadow_0 = v1;
            if ((int32_t)sub_1455e2910(&shadow_0) >= 0) {
                if (shadow_0 != 0) {
                    if ((uint8_t)sub_1455e28d8() != 0) {
                        *(uint64_u *)&g_146e04ea8 = 2;
                        v2 = 2560;
                        goto L_b11;
                    }
                }
            }
            *(uint64_u *)&g_146e04ea8 = 1;
            v1 = 1;
        }
        if (__builtin_expect(!!(v1 != 2), 1)) {
            v2 = 2048;
        } else {
            v2 = 2560;
        }
    L_b11:
        v3 = (struct HINSTANCE__ *)LoadLibraryExW(*(uint64_u *)&g_1467e2008, 0, v2);
        *(ptr_u *)&g_146e04ea0 = v3;
        v4 = (uint32_t)~(int32_t)-(int32_t)(v3 != NULL) & 0x89240101;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_1455e2a70(uint64_t a1, uint64_t a2)
{
    struct HINSTANCE__ *v1;
    uint8_t v2;
    uint32_t v3;
    int32_t v4;
    void *v5, *v6, *v7, *v8, *v9, *v10;
    uint64_t v11, v12;

    AcquireSRWLockExclusive(&g_146e04e80);
    v1 = *(ptr_u *)&g_146e04ea0;
    v2 = (uint8_t)a1 & 1;
    if (v1 != NULL) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_1455e29dc();
        if (v4 < 0) {
            v3 = v4;
            ReleaseSRWLockExclusive(&g_146e04e80);
            return v3;
        }
        v1 = *(ptr_u *)&g_146e04ea0;
        v3 = v4;
    }
    if (*(uint64_u *)&g_146e04ea8 == 2) {
        a1 = a1 | 8;
    }
    if (*(uint64_u *)&g_146e04eb0 == 0) {
        v5 = (void *)GetProcAddress(v1, "QueryApiImpl");
        v1 = *(ptr_u *)&g_146e04ea0;
        *(ptr_u *)&g_146e04eb0 = v5;
    }
    if (*(uint64_u *)&g_146e04eb8 == 0) {
        v6 = (void *)GetProcAddress(v1, "InitializeApiImpl");
        v1 = *(ptr_u *)&g_146e04ea0;
        *(ptr_u *)&g_146e04eb8 = v6;
    }
    v7 = *(ptr_u *)&g_146e04ec0;
    if (v7 == NULL) {
        v7 = (void *)GetProcAddress(v1, "InitializeApiImplEx");
        v1 = *(ptr_u *)&g_146e04ea0;
        *(ptr_u *)&g_146e04ec0 = v7;
    }
    v8 = *(ptr_u *)&g_146e04ec8;
    if (v8 == NULL) {
        v8 = (void *)GetProcAddress(v1, "InitializeApiImplEx2");
        v1 = *(ptr_u *)&g_146e04ea0;
        *(ptr_u *)&g_146e04ec8 = v8;
        v7 = *(ptr_u *)&g_146e04ec0;
    }
    v9 = *(ptr_u *)&g_146e04ed0;
    if (v9 == NULL) {
        v9 = (void *)GetProcAddress(v1, "XErrorReport");
        v1 = *(ptr_u *)&g_146e04ea0;
        v8 = *(ptr_u *)&g_146e04ec8;
        *(ptr_u *)&g_146e04ed0 = v9;
        v7 = *(ptr_u *)&g_146e04ec0;
    }
    v10 = *(ptr_u *)&g_146e04ed8;
    if (v10 == NULL) {
        v10 = (void *)GetProcAddress(v1, "UninitializeApiImpl");
        v8 = *(ptr_u *)&g_146e04ec8;
        v9 = *(ptr_u *)&g_146e04ed0;
        *(ptr_u *)&g_146e04ed8 = v10;
        v7 = *(ptr_u *)&g_146e04ec0;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_146e04eb0 == 0 || (*(uint64_u *)&g_146e04eb8 == 0 && v7 == NULL && v8 == NULL) || v9 == NULL || v10 == NULL), 0)) {
        v3 = 0x89240101;
        ReleaseSRWLockExclusive(&g_146e04e80);
        return v3;
    }
    if (__builtin_expect(!!(v7 != NULL || v2 == 0), 1)) {
        if (*(uint8_t *)&g_146e04e88 == 0 || (*(uint8_t *)&g_146e04e89 != 0 && v2 == 0)) {
            v11 = a1 | 2;
            if (v8 == NULL) {
                if (v7 == NULL) {
                    v12 = ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(0x6336, 0x2712);
                } else {
                    v12 = ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(v11);
                }
            } else {
                v12 = ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(v11, a2);
            }
            v3 = v12;
            if ((int32_t)v12 < 0) {
                ReleaseSRWLockExclusive(&g_146e04e80);
                return v3;
            }
            if (*(uint64_u *)&g_146e04ec8 != 0 || a2 == 0) {
                *(uint8_t *)&g_146e04e88 = 1;
                *(uint8_t *)&g_146e04e89 = v2;
                ReleaseSRWLockExclusive(&g_146e04e80);
                return v3;
            }
            if (*(uint64_u *)&g_146e04ed8 != 0) {
                sub_1456a2070();
            }
            v3 = 0x89240100;
            ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(__noarg);
            ReleaseSRWLockExclusive(&g_146e04e80);
            return v3;
        }
        if (a2 == 0) {
            ReleaseSRWLockExclusive(&g_146e04e80);
            return v3;
        }
        if (v8 != NULL) {
            v3 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(0x633600002712, 0x65f400001edd, __noarg);
            ReleaseSRWLockExclusive(&g_146e04e80);
            return v3;
        }
        v3 = 0x8924010a;
    } else {
        v3 = 0x89240100;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(__noarg);
    ReleaseSRWLockExclusive(&g_146e04e80);
    return v3;
}
