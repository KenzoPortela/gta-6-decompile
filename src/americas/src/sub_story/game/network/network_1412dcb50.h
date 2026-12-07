#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_1412dcb50_32 s_140240890_32

#define FD_SLOTS_class_146707560 FD_SLOTS_class_1463cd890
struct class_146707560_vtbl { FD_SLOTS_class_146707560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146707560_vtbl) == 392, "");
#define FD_FIELDS_class_146707560 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t f0xa2_8; \
            uint8_t f0xa3_8; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t _pad_0xa6[2]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[20]; \
            uint64_t f0xc0_64; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[12]; \
            uint16_t f0xe0_16; \
            uint8_t _pad_0xe2[6]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t _pad_0xf8[40]; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64;  \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint64_t f0x140_64;  \
            uint8_t _pad_0x148[8]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64;  \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            union { uint64_t f0x170_64; struct class_1463c0040 *f0x170_p; }; \
            uint8_t _pad_0x178[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[8]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t _pad1_0xa8[184]; \
            uint64_t f0x160_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[8]; \
            uint64_t f0xa0_64; \
        }; \
    };
struct class_146707560 { union { struct class_146707560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146707560 
#ifdef __cplusplus
int32_t sub_1416e0fa0(struct class_1463cd830 *a2); int32_t sub_1416e1080(struct s_14023cbc0_0 *a2); int32_t sub_1416e13c0(struct s_14023cbc0_0 *a2, struct s_140014c20_0 *a3); int32_t sub_1416e24d0(struct s_1416e24d0_1 *a2, struct s_1412dcb50_33 *a3); int32_t sub_1416e3030(uint8_t a2); int32_t sub_144c560c0(struct class_1463cd830 *a2); int32_t sub_144c59870(struct class_1463cd830 *a2, struct s_140173500_0 *a3); int32_t sub_1457b7560(); int32_t sub_145f363b0(); int32_t vf15(struct class_1463cd830 *a2); int8_t sub_1416e29e0(struct class_1463cd830 *a2); int8_t sub_145974af0(struct class_1463cd830 *a2); struct class_146707560 * ctor(uint64_t a2); struct class_146707560 * deleting_dtor(uint32_t a2); struct s_14062a410_0 * vf16(struct class_1463cd830 *a2); uint64_t sub_141af55e0(struct s_140a22ab0_1 *a2); uint64_t sub_145974ee0(); uint64_t sub_145e96120(); uint64_t vf42(struct s_141d58100_1 *a2, uint32_t a3); uint64_t vf44(struct s_140a22ab0_1 *a2); uint64_t vf7(); void dtor(); void sub_141adb7a0(uint8_t a2); void sub_141adb840(uint8_t a2); void sub_141adb900(uint8_t a2); void sub_141adb9f0(struct class_1463cd830 *a2); void sub_141c87400(uint8_t a2, struct s_140321750_0 *a3, uint64_t a4); void sub_141d58100(struct s_141d58100_1 *a2); void sub_144c593b0(uint32_t a2); void sub_144c593e0(); void sub_144c59410(struct s_1400016d0_33 *a2); void sub_144c59640(struct s_1400016d0_33 *a2); void sub_1457b75f0(struct s_1400016d0_33 *a2); void vf13(struct s_14012e780_1 *a2); void vf3(void *a2, uint8_t a3); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf41(struct s_14002dec0_36 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146707560) == 384, "");
struct s_1412dcb50_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[1];
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[36];
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dcb50_33) == 136, "");
#define s_1412dcb50_0 class_146707560

#define s_1412dcb50_0 class_146707560
struct class_146707560;

extern uint64_t g_146dd8188;

int32_t sub_1412dcb50(struct s_1412dcb50_0 *a1);

#ifdef __cplusplus
}
#endif
