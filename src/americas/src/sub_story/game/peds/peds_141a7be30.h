#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#define s_141a7c240_32 s_1400016d0_33
#define s_145302dc0_1 s_1400016d0_33

#define FD_SLOTS_class_14636bde0 FD_SLOTS_class_14636b720
struct class_14636bde0_vtbl { FD_SLOTS_class_14636bde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636bde0_vtbl) == 576, "");
#define FD_FIELDS_class_14636bde0 FD_FIELDS_class_14636b720
struct class_14636bde0 { union { struct class_14636bde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636bde0 
#ifdef __cplusplus
struct class_14636bde0 * ctor(struct class_1466e5550 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636bde0) == 40, "");
struct s_141a7be30_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7be30_32) == 24, "");
struct s_141a7be30_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7be30_33) == 114, "");
struct s_141a7c240_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[120];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[12];
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t _pad_0xa6[2];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[164];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7c240_0) == 188, "");

struct class_14636b4e0;
struct class_14636bde0;
struct class_1466e5520;
struct s_141a7c240_0;
struct s_1400016d0_33;

extern const uint8_t g_1466e5550[];

uint64_t sub_141a7be30(void *a1);
struct class_14636bde0 *sub_141a7c240(struct s_141a7c240_0 *a1);
void sub_141a7c310(struct class_14636b4e0 *a1, struct s_145302dc0_1 *a2);

#ifdef __cplusplus
}
#endif
