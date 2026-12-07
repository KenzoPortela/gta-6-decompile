#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1419065c0_0 s_14025ea20_1
#define s_141906790_32 s_140001550_32
#define s_141906790_33 s_140001550_33
#define s_141906790_34 s_140007210_32

#define FD_SLOTS_class_146636e40 FD_SLOTS_class_146639ac0
struct class_146636e40_vtbl { FD_SLOTS_class_146636e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636e40_vtbl) == 8, "");
#define FD_SLOTS_class_146638ca0 FD_SLOTS_class_146636e40
struct class_146638ca0_vtbl { FD_SLOTS_class_146638ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638ca0_vtbl) == 8, "");
#define FD_FIELDS_class_146636e40 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_146636e40 { union { struct class_146636e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636e40 
#ifdef __cplusplus
struct class_146636e40 * ctor(); struct class_146636e40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636e40) == 40, "");
#define FD_FIELDS_class_146638ca0 FD_FIELDS_class_146636e40 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146638ca0 { union { struct class_146638ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638ca0 
#ifdef __cplusplus
struct class_146638ca0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638ca0) == 56, "");
struct s_1419065c0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[800];
    uint64_t f0x360_64;
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[16];
    uint32_t f0x37c_32;
    uint32_t f0x380_32;
    uint8_t _pad_0x384[20];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419065c0_1) == 1056, "");
struct s_1419065c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[24];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[131];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419065c0_32) == 320, "");
struct s_141906790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906790_0) == 16, "");

struct class_146636e40;
struct class_146638ca0;
struct s_14025ea20_1;
struct s_1419065c0_1;
struct s_141906790_0;

extern const uint8_t g_146636e40[];
extern const uint8_t g_146638ca0[];
extern uint64_t g_146d32ad8;
extern uint32_t g_149e30628;

void sub_1419065c0(struct s_1419065c0_0 *a1, struct s_1419065c0_1 *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7, uint16_t a8);
void sub_141906790(struct s_141906790_0 *a1, struct class_146638ca0 *a2);

#ifdef __cplusplus
}
#endif
