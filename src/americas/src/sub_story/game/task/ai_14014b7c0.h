#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"

#define FD_SLOTS_class_1465b66c0 FD_SLOTS_class_1465c27f0
struct class_1465b66c0_vtbl { FD_SLOTS_class_1465b66c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b66c0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b66c0 FD_FIELDS_class_1465c27f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x41[31]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[80]; \
            uint16_t f0xc0_16; \
            uint8_t _pad_0xc2[6]; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[15]; \
            uint32_t f0xdf_32; \
            uint8_t f0xe3_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x41[159]; \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
            uint8_t f0xe2_8; \
        }; \
    };
struct class_1465b66c0 { union { struct class_1465b66c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b66c0 
#ifdef __cplusplus
struct class_1465b66c0 * ctor(void *a2, uint64_t a3); struct class_1465b66c0 * deleting_dtor(uint32_t a2); void * vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b66c0) == 228, "");
#define s_14014b7d0_1 class_1465b66c0

#define s_14014b7d0_1 class_1465b66c0
struct class_1465b66c0;

int8_t sub_14014b7c0(uint32_t a1, struct s_14014b7d0_1 *a2);
int8_t sub_14014b7d0(uint32_t a1, struct s_14014b7d0_1 *a2);

#ifdef __cplusplus
}
#endif
