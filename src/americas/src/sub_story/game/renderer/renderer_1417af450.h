#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

#define FD_FIELDS_class_1463cbe40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint16_t f0x20_16; \
            uint8_t f0x22_8; \
            uint8_t _pad_0x23[5]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[13]; \
            uint64_t f0x3d_64; \
            uint8_t _pad_0x45[27]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[80]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[148]; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint8_t _pad_0x168[3520]; \
            uint64_t f0xf28_64; \
            uint8_t _pad_0xf30[1776]; \
            uint64_t f0x1620_64; \
            uint64_t f0x1628_64; \
            uint32_t f0x1630_32; \
            uint8_t f0x1634_8; \
            uint8_t _pad_0x1635[35]; \
            uint32_t f0x1658_32; \
            uint64_t f0x165c_64; \
            uint32_t f0x1664_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[179]; \
            uint32_t f0xbb_32; \
            uint8_t _pad1_0xbf[161]; \
            uint64_t f0x160_64; \
            uint8_t _pad1_0x168[3524]; \
            uint32_t f0xf2c_32; \
            uint8_t _pad1_0xf30[1840]; \
            uint32_t f0x1660_32; \
        }; \
    };
struct class_1463cbe40 {
    union {
        struct __attribute__((packed)) { union { struct class_1463cbe40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cbe40 };
        struct __attribute__((packed)) { uint8_t _at_class_1465f6400_base[1]; struct class_1465f6400 class_1465f6400_base; };
    };
#ifdef __cplusplus
struct class_1463cbe40 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cbe40) == 5736, "");
#define s_1417af450_0 class_1463cbe40

struct s_140a0ad50_0;
#define s_1417af450_0 class_1463cbe40
struct class_1463cbe40;

void sub_1417af450(struct s_1417af450_0 *a1);
int32_t sub_1417af580(struct s_140a0ad50_0 *a1);

#ifdef __cplusplus
}
#endif
