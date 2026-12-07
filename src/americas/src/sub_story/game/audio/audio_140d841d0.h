#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_140d841d0_32 s_1400016d0_33
#define s_140d841d0_36 s_14048b700_44
#define s_140d841d0_37 s_14000b810_32
#define s_140d841d0_38 s_1403e7e90_32
#define s_140d841d0_39 s_1400095e0_35
#define s_140d841d0_40 s_1401432d0_34
#define s_140d841d0_41 s_140003340_34

#define FD_SLOTS_class_1465f6360 FD_SLOTS_class_14641c470
struct class_1465f6360_vtbl { FD_SLOTS_class_1465f6360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6360_vtbl) == 72, "");
#define FD_FIELDS_class_1465f6360 FD_FIELDS_class_14641c470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[25]; \
            uint64_t f0x5d_64; \
            uint8_t _pad_0x65[27]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[8]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[60]; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[182]; \
            uint16_t f0xe2_16; \
        }; \
    };
struct class_1465f6360 { union { struct class_1465f6360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6360 
#ifdef __cplusplus
struct class_1465f6360 * ctor(void *a2, float a3); struct class_1465f6360 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6360) == 228, "");
struct s_140d841d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[424];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[528];
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[6876];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[3328];
    uint32_t f0x2bb8_32;
    uint8_t _pad_0x2bbc[4];
    uint64_t f0x2bc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d841d0_33) == 11208, "");
struct s_140d841d0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[104];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[60];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[60];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[556];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[12];
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[24];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[185];
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[8];
    uint8_t f0x492_8;
    uint8_t f0x493_8;
    uint8_t _pad_0x494[1];
    uint16_t f0x495_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d841d0_34) == 1175, "");
struct s_140d841d0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d841d0_35) == 80, "");
#define s_140d841d0_0 class_1465cf1b0

struct class_1465cf1b0;

extern const uint8_t g_1465f6360[];

uint64_t sub_140d841d0(struct class_1465cf1b0 *a1);

#ifdef __cplusplus
}
#endif
