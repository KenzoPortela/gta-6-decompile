#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_140b6f7e0_32 s_1400016d0_33
#define s_140b6f7e0_34 s_14003d350_38
#define s_140b6f7e0_35 s_140001440_34

#define FD_SLOTS_class_146263340 FD_SLOTS_class_1467149b0
struct class_146263340_vtbl { FD_SLOTS_class_146263340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146263340_vtbl) == 1384, "");
#define FD_FIELDS_class_146263340 FD_FIELDS_class_1467149b0
struct class_146263340 { union { struct class_146263340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146263340 
#ifdef __cplusplus
int32_t vf163(struct s_141f9d3f0_1 *a2); int32_t vf55(); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf107(); int8_t vf164(uint64_t a2, void *a3); int8_t vf2(struct s_140003340_34 *a2); struct class_146263340 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146263340 * ctor_2(); struct class_146263340 * ctor_3(void *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4); struct class_146263340 * vf140(); void * vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146263340) == 1640, "");
struct s_140b6f7e0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f7e0_0) == 205, "");
struct s_140b6f7e0_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[60];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[356];
    uint64_t f0x238_64;
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f7e0_33) == 577, "");

struct s_140b6f7e0_0;

extern uint32_t g_1499a3c78;
extern uint64_t g_1499a3c7c;
extern uint32_t g_1499a3c84;
extern uint8_t g_1499a3c88;

uint64_t sub_140b6f7e0(struct s_140b6f7e0_0 *a1);

#ifdef __cplusplus
}
#endif
