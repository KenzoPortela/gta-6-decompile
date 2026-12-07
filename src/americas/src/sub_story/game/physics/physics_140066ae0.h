#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"

#define FD_SLOTS_class_1465f5ad0 FD_SLOTS_class_1461fcc80 \
    fn_t vf16;
struct class_1465f5ad0_vtbl { FD_SLOTS_class_1465f5ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5ad0_vtbl) == 136, "");
#define FD_FIELDS_class_1465f5ad0 FD_FIELDS_class_1461fcc80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xca[6]; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint16_t f0xd8_16; \
            uint8_t _pad_0xda[2]; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint8_t f0x170_8; \
            uint8_t _pad_0x171[3]; \
            uint16_t f0x174_16; \
            uint8_t _pad_0x176[2]; \
            uint64_t f0x178_64; \
            uint16_t f0x180_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xca[183]; \
            uint8_t f0x181_8; \
        }; \
    };
struct class_1465f5ad0 { union { struct class_1465f5ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5ad0 
#ifdef __cplusplus
int32_t vf9(uint8_t a2, uint64_t a3, uint128_t a4); struct class_1465f5ad0 * ctor(uint32_t a2, uint32_t a3); struct class_1465f5ad0 * deleting_dtor(uint32_t a2); uint64_t vf13(struct s_140481a60_1 *a2); void dtor(); void vf14(struct s_140379cb0_33 *a2); void vf6(struct s_144ead3c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5ad0) == 386, "");

struct class_1465f5ad0;
struct s_144ead3c0_1;


#ifdef __cplusplus
}
#endif
