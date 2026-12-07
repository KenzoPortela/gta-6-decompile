#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_140052c00_33 s_14000bb80_33
#define s_140052c00_34 s_140019090_34
#define s_140052c00_38 s_14000bb80_33

#define FD_SLOTS_class_14633ba20 FD_SLOTS_class_14633b830
struct class_14633ba20_vtbl { FD_SLOTS_class_14633ba20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba20_vtbl) == 32, "");
#define FD_FIELDS_class_14633ba20 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[96]; \
    uint64_t f0x90_64; \
    uint64_t f0x98_64;
struct class_14633ba20 { union { struct class_14633ba20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ba20 
#ifdef __cplusplus
struct class_14633ba20 * ctor(void *a2, struct class_14633bff0 *a3); struct class_14633ba20 * vf0(uint32_t a2); void vf3(uint64_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba20) == 160, "");
struct s_140052c00_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[14];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[1];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140052c00_32) == 214, "");
struct s_140052c00_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140052c00_35) == 404, "");
struct s_140052c00_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140052c00_36) == 44, "");
struct s_140052c00_37 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140052c00_37) == 52, "");

struct class_14633ba20;

extern uint8_t g_149e4eb88;
extern uint8_t g_149fee6b8;
extern uint8_t g_14abbe8d0;
extern uint8_t g_14abc3ab0;


#ifdef __cplusplus
}
#endif
