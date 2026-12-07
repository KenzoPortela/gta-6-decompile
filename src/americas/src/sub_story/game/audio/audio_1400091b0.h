#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"

#define FD_SLOTS_class_14667ab40 FD_SLOTS_class_14667a9f0
struct class_14667ab40_vtbl { FD_SLOTS_class_14667ab40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ab40_vtbl) == 104, "");
#define FD_FIELDS_class_14667ab40 FD_FIELDS_class_14667a9f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x40[16]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[12]; \
            uint64_t f0x60_64;  \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[15]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[120]; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint64_t f0x110_64; \
            uint64_t f0x118_64; \
            uint64_t f0x120_64;  \
            uint8_t _pad_0x128[5]; \
            uint64_t f0x12d_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[240]; \
            uint32_t f0x130_32; \
            uint8_t f0x134_8; \
        }; \
    };
struct class_14667ab40 { union { struct class_14667ab40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ab40 
#ifdef __cplusplus
int32_t vf4(uint32_t a2, uint32_t a3); struct class_14667ab40 * ctor(void *a2); struct class_14667ab40 * vf0(uint32_t a2); uint64_t vf7(struct s_140034e90_1 *a2, void *a3); void vf3(struct s_140034e90_1 *a2, void *a3, void *a4); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ab40) == 309, "");
struct s_1400091b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400091b0_32) == 88, "");

struct class_14667ab40;

int32_t class_14667ab40__vf5(struct class_14667ab40 *self);

#ifdef __cplusplus
}
#endif
