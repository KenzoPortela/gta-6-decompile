#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1401a7520_32 s_1400016d0_33
#define s_1401a7720_34 s_1400016d0_33
#define s_1401a7720_33 s_1401a7520_33

#define FD_SLOTS_class_1463c0050 FD_SLOTS_class_1463fa7c0
struct class_1463c0050_vtbl { FD_SLOTS_class_1463c0050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0050_vtbl) == 1056, "");
#define FD_SLOTS_class_146401200 FD_SLOTS_class_14633bb60
struct class_146401200_vtbl { FD_SLOTS_class_146401200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146401200_vtbl) == 80, "");
#define FD_FIELDS_class_1463c0050 FD_FIELDS_class_1463fa7c0
struct class_1463c0050 {
    union {
        struct __attribute__((packed)) { union { struct class_1463c0050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c0050 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf13(); int32_t vf14(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf35(); int32_t vf83(struct class_1463ca1c0 *a2); int8_t vf81(); int8_t vf94(); struct class_1463c0050 * ctor(struct class_1463c0040 *a2); struct class_1463c0050 * deleting_dtor(uint32_t a2); struct class_1463c0050 * vf4(); uint64_t vf15(); uint64_t vf30(); uint64_t vf31(); uint64_t vf87(); uint64_t vf95(); void vf33(uint64_t a2, struct s_143066f50_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0050) == 2936, "");
#define FD_FIELDS_class_146401200 FD_FIELDS_class_14633bb60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x5a8_8; \
            uint8_t _pad_0x5a9[3]; \
            uint64_t f0x5ac_64; \
            uint32_t f0x5b4_32; \
            uint8_t _pad_0x5b8[4]; \
            uint32_t f0x5bc_32; \
            uint32_t f0x5c0_32; \
            uint32_t f0x5c4_32; \
            uint8_t _pad_0x5c8[20]; \
            uint64_t f0x5dc_64; \
            uint8_t _pad_0x5e4[16]; \
            uint32_t f0x5f4_32; \
            uint64_t f0x5f8_64; \
            uint64_t f0x600_64; \
            uint32_t f0x608_32; \
            uint8_t _pad_0x60c[24]; \
            uint64_t f0x624_64; \
            uint64_t f0x62c_64; \
            uint8_t f0x634_8; \
            uint8_t _pad_0x635[3]; \
            uint32_t f0x638_32; \
            uint8_t _pad_0x63c[4]; \
            uint8_t f0x640_8; \
            uint8_t f0x641_8; \
            uint8_t f0x642_8; \
            uint8_t _pad_0x643[1]; \
            uint8_t f0x644_8; \
            uint8_t _pad_0x645[3]; \
            uint8_t f0x648_8; \
            uint8_t _pad_0x649[3]; \
            uint8_t f0x64c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x5a8_32; \
            uint8_t _pad1_0x5ac[8]; \
            uint64_t f0x5b4_64; \
            uint8_t _pad1_0x5bc[124]; \
            uint64_t f0x638_64; \
            uint8_t _pad1_0x640[8]; \
            uint32_t f0x648_32; \
        }; \
    };
struct class_146401200 { union { struct class_146401200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146401200 
#ifdef __cplusplus
struct class_146401200 * ctor(void *a2, struct class_14633c020 *a3); struct class_146401200 * vf0(uint32_t a2); void vf3(uint64_t a2, uint64_t a3, struct s_1400535c0_34 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146401200) == 1613, "");
struct s_1401a7520_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[2];
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[544];
            uint8_t f0x278_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[58];
            uint16_t f0x3a_16;
            uint8_t _pad1_0x3c[1];
            uint8_t f0x3d_8;
            uint8_t _pad1_0x3e[1];
            uint8_t f0x3f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a7520_33) == 633, "");
struct s_1401a7720_32 {
    uint8_t _pad_0x0[6244];
    uint32_t f0x1864_32;
    uint8_t _pad_0x1868[92];
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a7720_32) == 6344, "");
#define s_1401a7720_0 class_1463c0050

struct class_1463c0050;

extern const v256_t g_1461697a0;

void sub_1401a76a0(struct class_1463c0050 *a1, uint32_t a2);
__regs_t sub_1401a7720(struct class_1463c0050 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
