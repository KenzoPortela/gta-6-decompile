#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4c990_32 s_140007210_32

#define FD_SLOTS_class_1461fc7d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc7d0_vtbl { FD_SLOTS_class_1461fc7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc7d0_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc7d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[2]; \
            uint8_t f0x13_8; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[128]; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[156]; \
            uint64_t f0xa4_64; \
        }; \
    };
struct class_1461fc7d0 { union { struct class_1461fc7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc7d0 
#ifdef __cplusplus
struct class_1461fc7d0 * deleting_dtor(uint32_t a2); void vf4(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc7d0) == 176, "");
#define s_140e4ccc0_0 class_1461fa540
#define s_140e4ccc0_1 class_1461fc7d0

struct class_1461fa540;
struct class_1461fc7d0;
#define s_140e4ccc0_1 class_1461fc7d0
struct class_1461fc7d0;

uint64_t class_14634cc30__deleting_dtor(uint64_t a1, uint32_t a2);
uint64_t sub_140e4ccc0(struct class_1461fa540 *a1, struct s_140e4ccc0_1 *a2);

#ifdef __cplusplus
}
#endif
