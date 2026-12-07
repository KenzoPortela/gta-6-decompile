#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#define s_141079be0_32 s_1400682f0_33
#define s_141079be0_33 s_1400682f0_33
#define s_141079be0_34 s_1400682f0_33
#define s_141079be0_35 s_1400682f0_33

#define FD_SLOTS_class_1465fd810 FD_SLOTS_class_14659ef10
struct class_1465fd810_vtbl { FD_SLOTS_class_1465fd810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd810_vtbl) == 576, "");
#define FD_FIELDS_class_1465fd810 FD_FIELDS_class_14659ef10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x26[2]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[12]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x26[12]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1465fd810 { union { struct class_1465fd810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd810 
#ifdef __cplusplus
struct class_1465fd810 * ctor(uint8_t a2); struct class_1465fd810 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_1400535c0_34 *a2, struct class_14659e650 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd810) == 72, "");
struct s_141079be0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[22];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[22];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079be0_0) == 114, "");

struct s_141079be0_0;
#define s_144fc5a80_0 class_146307100
struct class_146307100;

void sub_141079be0(struct s_141079be0_0 *a1, struct s_144fc5a80_0 *a2);

#ifdef __cplusplus
}
#endif
