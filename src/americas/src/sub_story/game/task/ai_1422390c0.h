#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_1422390c0_32 s_140001550_32
#define s_1422390c0_33 s_140003a10_33
#define s_1422390c0_34 s_140003fc0_33
#define s_1422390c0_35 s_140003a10_33

#define FD_SLOTS_class_14666d538 FD_SLOTS_class_1465c1168
struct class_14666d538_vtbl { FD_SLOTS_class_14666d538 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666d538_vtbl) == 8, "");
#define FD_FIELDS_class_14666d538 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[16]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[16]; \
            uint64_t f0x6c_64; \
            uint8_t _pad_0x74[16]; \
            uint64_t f0x84_64; \
            uint8_t _pad_0x8c[16]; \
            uint64_t f0x9c_64; \
            uint8_t _pad_0xa4[20]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[20]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[20]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint8_t f0x100_8; \
            uint8_t _pad_0x101[119]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[17]; \
            uint64_t f0x18d_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[16]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_14666d538 { union { struct class_14666d538_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666d538 
#ifdef __cplusplus
struct class_14666d538 * ctor(struct s_1400016d0_33 *a2); struct class_14666d538 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666d538) == 405, "");
struct s_142239510_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142239510_32) == 40, "");
struct s_142239510_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142239510_33) == 16, "");
struct s_142239510_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142239510_34) == 16, "");
#define s_142239440_32 class_146628a10

struct class_1461927b0;
struct class_1466e4b68;

extern const uint8_t g_1461927b0[];

uint64_t class_14666d538__deleting_dtor(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
