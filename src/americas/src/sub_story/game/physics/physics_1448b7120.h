#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448b7200_0 s_140e002e0_0
#define s_1448b7290_0 s_140001830_35
#define s_1448b72b0_0 s_14123b2d0_0

#define FD_FIELDS_class_1466930e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[48]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint64_t f0x3c_64; \
            uint64_t f0x44_64; \
            uint8_t _pad_0x4c[16]; \
            uint64_t f0x5c_64; \
            uint8_t _pad_0x64[8]; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[208]; \
            uint64_t f0x140_64; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[36]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[89]; \
            uint64_t f0x61_64; \
        }; \
    };
struct class_1466930e0 {
    union {
        struct __attribute__((packed)) { union { struct class_1466930e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466930e0 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_1466930e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466930e0) == 368, "");
struct s_1448b7230_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b7230_0) == 44, "");
struct s_1448b7260_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b7260_0) == 45, "");

struct class_1466930e0;
struct class_14671b360;
struct s_140e002e0_0;
struct s_1448b7230_0;
struct s_1448b7260_0;
struct s_140001830_35;
struct s_14123b2d0_0;

extern const uint8_t g_1466930e0[];

struct class_1466930e0 *sub_1448b7120(void);
void sub_1448b7150(uint64_t a1, struct class_1466930e0 *a2);
struct s_1448b7200_0 *sub_1448b7200(struct s_1448b7200_0 *a1);
struct s_1448b7230_0 *sub_1448b7230(struct s_1448b7230_0 *a1);
struct s_1448b7260_0 *sub_1448b7260(struct s_1448b7260_0 *a1);
struct s_1448b7290_0 *sub_1448b7290(struct s_1448b7290_0 *a1);
struct s_1448b72b0_0 *sub_1448b72b0(struct s_1448b72b0_0 *a1);

#ifdef __cplusplus
}
#endif
