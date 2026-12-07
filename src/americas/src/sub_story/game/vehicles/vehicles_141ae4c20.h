#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#define s_141ae4cb0_32 s_14000b0e0_35
#define s_141ae4cb0_33 s_14000b0e0_35
#define s_141ae4cb0_34 s_14000bb40_32

#define FD_SLOTS_class_146398670 FD_SLOTS_class_146398990
struct class_146398670_vtbl { FD_SLOTS_class_146398670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398670_vtbl) == 192, "");
#define FD_FIELDS_class_146398670 FD_FIELDS_class_146398990 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint8_t f0x100_8; \
            uint8_t f0x101_8; \
            uint8_t _pad_0x102[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0xf8_64; \
            uint16_t f0x100_16; \
        }; \
    };
struct class_146398670 { union { struct class_146398670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398670 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, uint64_t a3, struct s_141ae5250_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7); int32_t vf5(struct class_146398cd8 *a2, uint32_t a3, struct class_146398cb0 *a4, uint64_t a5); int32_t vf8(); int32_t vf9(); struct class_146398670 * ctor(); struct class_146398670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398670) == 264, "");
struct s_141ae4c20_32 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34524];
    uint32_t f0xb238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae4c20_32) == 45628, "");
#define s_141ae4cb0_3 class_146398cb0
#define s_141ae4cb0_1 class_146398cd8

struct class_146398670;
struct class_146398cb0;
#define s_141ae4cb0_1 class_146398cd8
struct class_146398cd8;

int32_t sub_141ae4c20(uint32_t a1);
int8_t sub_141ae4c60(void *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
