#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#define s_144d3e000_33 s_1402bc1e0_32
#define s_144d3e590_34 s_140a86920_32
#define s_144d3e060_34 s_1400fa100_0
#define s_144d3e2b0_33 s_140001140_32
#define s_144d3e4d0_34 s_140bd7660_34
#define s_144d3e4d0_35 s_140003730_35
#define s_144d3e540_34 s_140cf86d0_35
#define s_144d3e590_35 s_1400b2080_37

#define FD_SLOTS_class_146732770 FD_SLOTS_class_146732690
struct class_146732770_vtbl { FD_SLOTS_class_146732770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146732770_vtbl) == 224, "");
#define FD_FIELDS_class_146732770 FD_FIELDS_class_146732690
struct class_146732770 { union { struct class_146732770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146732770 
#ifdef __cplusplus
int32_t vf25(); struct class_146732770 * ctor(struct class_14663e220 *a2, struct s_144d3e060_2 *a3); struct class_146732770 * vf2(uint32_t a2); uint64_t vf17(uint64_t a2); uint64_t vf26(); uint64_t vf9(struct s_144d3e2b0_1 *a2, uint64_t a3, void *a4, uint64_t a5); void * vf15(void *a2); void ctor_2(); void vf0(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146732770) == 184, "");
struct s_144d3e060_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e060_2) == 16, "");
struct s_144d3e060_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e060_32) == 160, "");
struct s_144d3e060_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e060_33) == 168, "");
struct s_144d3e2b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e2b0_1) == 24, "");
struct s_144d3e2b0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[88];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e2b0_32) == 264, "");
struct s_144d3e4d0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e4d0_32) == 160, "");
struct s_144d3e4d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e4d0_33) == 24, "");
struct s_144d3e540_32 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e540_32) == 264, "");
struct s_144d3e540_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e540_33) == 168, "");
struct s_144d3e590_32 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e590_32) == 264, "");
#define s_144d3e000_32 class_14663e220
#define s_144d3e590_33 class_14663ea80

struct class_146732770;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_1445fc190_0;
struct s_144d3e060_2;
struct s_144d3e2b0_1;

extern const uint8_t g_146732770[];

void sub_144d3e000(void *a1, struct s_1445fc190_0 *a2, uint32_t a3, struct s_144d3e060_2 *a4);

#ifdef __cplusplus
}
#endif
