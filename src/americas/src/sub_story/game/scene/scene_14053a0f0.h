#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

#define FD_SLOTS_class_14651c9a0 FD_SLOTS_class_146186550
struct class_14651c9a0_vtbl { FD_SLOTS_class_14651c9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651c9a0_vtbl) == 136, "");
#define FD_FIELDS_class_14651c9a0 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x480[32]; \
            uint64_t f0x4a0_64;  \
            uint8_t _pad_0x4a8[8]; \
            uint64_t f0x4b0_64;  \
            uint8_t _pad_0x4b8[8]; \
            uint64_t f0x4c0_64;  \
            uint64_t f0x4c8_64;  \
            uint8_t _pad_0x4d0[40]; \
            uint64_t f0x4f8_64;  \
            uint8_t _pad_0x500[136]; \
            uint64_t f0x588_64;  \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint16_t f0x59a_16; \
            uint16_t f0x59c_16; \
            uint16_t f0x59e_16; \
            uint8_t f0x5a0_8; \
            uint8_t _pad_0x5a1[967]; \
            uint32_t f0x968_32; \
            uint32_t f0x96c_32; \
            uint8_t _pad_0x970[4]; \
            uint32_t f0x974_32; \
            uint32_t f0x978_32; \
            uint32_t f0x97c_32; \
            uint32_t f0x980_32; \
            uint8_t _pad_0x984[4]; \
            uint32_t f0x988_32; \
            uint32_t f0x98c_32; \
            uint32_t f0x990_32; \
            uint32_t f0x994_32; \
            uint8_t _pad_0x998[8]; \
            uint32_t f0x9a0_32; \
            uint8_t _pad_0x9a4[4]; \
            uint64_t f0x9a8_64;  \
            uint32_t f0x9b0_32; \
            uint8_t _pad_0x9b4[4]; \
            uint64_t f0x9b8_64;  \
            uint32_t f0x9c0_32; \
            uint8_t _pad_0x9c4[4]; \
            uint64_t f0x9c8_64;  \
            uint32_t f0x9d0_32; \
            uint8_t _pad_0x9d4[4]; \
            uint64_t f0x9d8_64;  \
            uint32_t f0x9e0_32; \
            uint8_t _pad_0x9e4[4]; \
            uint64_t f0x9e8_64;  \
            uint32_t f0x9f0_32; \
            uint8_t _pad_0x9f4[4]; \
            uint64_t f0x9f8_64;  \
            uint32_t f0xa00_32; \
            uint8_t _pad_0xa04[4]; \
            uint64_t f0xa08_64;  \
            uint32_t f0xa10_32; \
            uint8_t _pad_0xa14[4]; \
            uint64_t f0xa18_64;  \
            uint32_t f0xa20_32; \
            uint8_t _pad_0xa24[4]; \
            uint64_t f0xa28_64;  \
            uint32_t f0xa30_32; \
            uint8_t _pad_0xa34[4]; \
            uint64_t f0xa38_64;  \
            uint32_t f0xa40_32; \
            uint8_t _pad_0xa44[4]; \
            uint64_t f0xa48_64;  \
            uint32_t f0xa50_32; \
            uint32_t f0xa54_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[274]; \
            uint16_t f0x592_16; \
            uint8_t _pad1_0x594[980]; \
            uint64_t f0x968_64; \
            uint8_t _pad1_0x970[224]; \
            uint64_t f0xa50_64; \
        }; \
    };
struct class_14651c9a0 { union { struct class_14651c9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651c9a0 
#ifdef __cplusplus
int32_t sub_140643870(); int32_t sub_140674a90(); int32_t sub_140698360(); int32_t sub_1408e9e00(); int32_t sub_140a5c030(); struct class_14651c9a0 * ctor(); struct class_14651c9a0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_140313280_33 *a2); uint64_t vf5(struct s_140313280_33 *a2); void sub_14053a100(); void sub_140643820(); void sub_140643840(); void sub_140674a50(); void sub_140674a70(); void sub_140674ad0(); void sub_140698340(); void sub_1406983a0(); void sub_140769620(); void sub_1408e9d40(); void sub_1408e9d60(); void sub_1408e9db0(); void sub_140a5c010(); void sub_141cd6f80(); void sub_141cd6fa0(); void sub_142064dc0(); void sub_142064de0(); void sub_142064e30(); void sub_145c595c0(void *a2, struct s_145c595c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651c9a0) == 2648, "");
struct s_14053a100_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[28];
    uint32_t f0x988_32;
    uint8_t _pad_0x98c[116];
    uint32_t f0xa00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a100_0) == 2564, "");

struct class_14651c9a0;

void sub_14053a0f0(void);

#ifdef __cplusplus
}
#endif
