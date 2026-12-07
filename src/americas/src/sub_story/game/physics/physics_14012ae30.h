#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_14012ae30_1 s_1400028d0_0

#define FD_SLOTS_class_1466e4b68 FD_SLOTS_class_1465c1168
struct class_1466e4b68_vtbl { FD_SLOTS_class_1466e4b68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4b68_vtbl) == 8, "");
#define FD_FIELDS_class_1466e4b68 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[40]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[16]; \
            uint64_t f0x78_64; \
            uint16_t f0x80_16; \
            uint8_t f0x82_8; \
            uint8_t f0x83_8; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[16]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[20]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[23]; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[23]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint16_t f0xe8_16; \
            uint8_t _pad_0xea[6]; \
            uint64_t f0xf0_64;  \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
            uint8_t f0x10c_8; \
            uint8_t f0x10d_8; \
            uint8_t f0x10e_8; \
            uint8_t _pad_0x10f[1]; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[15]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[72]; \
            uint32_t f0x80_32; \
            uint8_t _pad1_0x84[132]; \
            uint64_t f0x108_64; \
        }; \
    };
struct class_1466e4b68 { union { struct class_1466e4b68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e4b68 
#ifdef __cplusplus
struct class_1466e4b68 * ctor(struct s_1400016d0_33 *a2); struct class_1466e4b68 * ctor_2(); struct class_1466e4b68 * ctor_3(struct s_1401013c0_1 *a2); struct class_1466e4b68 * deleting_dtor(uint32_t a2); void ctor_4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4b68) == 304, "");
#define s_14012ae30_0 class_1466e4b68

#define s_14012ae30_0 class_1466e4b68
struct class_1466e4b68;
struct s_1400028d0_0;

struct s_14012ae30_0 *sub_14012ae30(struct s_14012ae30_0 *a1, struct s_14012ae30_1 *a2);

#ifdef __cplusplus
}
#endif
