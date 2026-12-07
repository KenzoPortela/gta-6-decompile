#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465594c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465594c0_vtbl { FD_SLOTS_class_1465594c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465594c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465594c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[96]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[136]; \
            uint64_t f0xf4_64; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[131]; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[16]; \
            uint64_t f0x19c_64; \
            uint64_t f0x1a4_64; \
            uint32_t f0x1ac_32; \
            uint8_t f0x1b0_8; \
            uint8_t _pad_0x1b1[7]; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint64_t f0x1c0_64;  \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint64_t f0x1d0_64;  \
            uint8_t _pad_0x1d8[32]; \
            uint64_t f0x1f8_64;  \
            uint16_t f0x200_16; \
            uint16_t f0x202_16; \
            uint8_t _pad_0x204[4]; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[504]; \
            uint32_t f0x200_32; \
        }; \
    };
struct class_1465594c0 { union { struct class_1465594c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465594c0 
#ifdef __cplusplus
struct class_1465594c0 * ctor(); struct class_1465594c0 * deleting_dtor(uint32_t a2); struct class_1465594c0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465594c0) == 528, "");

struct class_1465594c0;

struct class_1465594c0 *sub_143e324f0(void);

#ifdef __cplusplus
}
#endif
