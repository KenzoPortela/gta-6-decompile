#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_141645b30_33 s_140001550_33
#define s_141645b30_34 s_140060340_1
#define s_141645b30_36 s_14001de10_33
#define s_141645b30_37 s_14001bfc0_32

#define FD_SLOTS_class_14669b980 FD_SLOTS_class_146695010
struct class_14669b980_vtbl { FD_SLOTS_class_14669b980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b980_vtbl) == 144, "");
#define FD_FIELDS_class_14669b980 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint32_t f0x88_32; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint32_t f0xa0_32; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[3]; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[28]; \
            uint64_t f0x8c_64; \
            uint8_t _pad1_0x94[16]; \
            uint32_t f0xa4_32; \
            uint16_t f0xa8_16; \
        }; \
    };
struct class_14669b980 { union { struct class_14669b980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b980 
#ifdef __cplusplus
uint64_t vf3(); uint64_t vf9(struct s_1449300b0_1 *a2); void vf1(); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b980) == 176, "");
struct s_141645b30_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645b30_35) == 15160, "");
#define s_141645b30_32 class_146696f80
#define s_141645b30_2 class_146699020
#define s_141645b30_0 class_14669b980

struct class_14669b980;
#define s_141645b30_2 class_146699020
struct class_146699020;

void sub_141645b30(struct class_14669b980 *a1, void *a2, struct s_141645b30_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
