#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#define s_141b45c40_32 s_140003c30_33

#define FD_SLOTS_class_146712de0 FD_SLOTS_class_1466feb10
struct class_146712de0_vtbl { FD_SLOTS_class_146712de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146712de0_vtbl) == 496, "");
#define FD_FIELDS_class_146712de0 FD_FIELDS_class_1466feb10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x108_8; \
            uint8_t f0x109_8; \
            uint8_t _pad_0x10a[6]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[7]; \
            uint64_t f0x128_64; \
            uint64_t f0x130_64;  \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[16]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
            uint64_t f0x160_64; \
            uint32_t f0x168_32; \
            uint8_t f0x16c_8; \
            uint8_t _pad_0x16d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x108_16; \
        }; \
    };
struct class_146712de0 { union { struct class_146712de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146712de0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf18(struct s_14585dfe0_1 *a2); int32_t vf54(); int32_t vf57(struct s_1406efa50_0 *a2, void *a3, uint64_t a4); int8_t vf47(); int8_t vf53(struct s_140005a50_0 *a2, void *a3, uint64_t a4, uint32_t a5, uint8_t a6); int8_t vf55(); int8_t vf56(void *a2); struct class_146712de0 * deleting_dtor(uint32_t a2); uint64_t vf15(struct s_14585dfe0_1 *a2); uint64_t vf41(struct s_1402422a0_32 *a2, uint64_t a3); uint64_t vf44(struct s_14023cbc0_0 *a2); uint64_t vf50(); uint64_t vf51(uint64_t a2, uint64_t a3, uint64_t a4); void vf16(); void vf42(struct s_14023cbc0_0 *a2, uint64_t a3); void vf45(struct s_145872500_0 *a2); void vf5(); void vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146712de0) == 368, "");

struct class_146712de0;
struct s_14585dfe0_1;


#ifdef __cplusplus
}
#endif
