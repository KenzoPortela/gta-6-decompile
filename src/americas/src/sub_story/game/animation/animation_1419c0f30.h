#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#define s_1419c0f30_32 s_1415a3df0_33
#define s_1419c0f30_37 s_1415a3df0_34
#define s_1419c0f30_33 s_1415a3df0_35
#define s_1419c0f30_34 s_140218410_32
#define s_1419c1220_32 s_140218410_32
#define s_1419c1220_33 s_140036ff0_33

#define FD_SLOTS_class_14669edc0 FD_SLOTS_class_14669b8d0
struct class_14669edc0_vtbl { FD_SLOTS_class_14669edc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669edc0_vtbl) == 24, "");
#define FD_FIELDS_class_14669edc0 FD_FIELDS_class_14669b8d0 \
    uint8_t _pad_0x110[16]; \
    uint32_t f0x120_32; \
    uint64_t f0x124_64; \
    uint8_t f0x12c_8; \
    uint8_t f0x12d_8; \
    uint8_t _pad_0x12e[2];
struct class_14669edc0 { union { struct class_14669edc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669edc0 
#ifdef __cplusplus
struct class_14669edc0 * ctor(struct s_1448ee9b0_1 *a2); struct class_14669edc0 * deleting_dtor(uint64_t a2); struct class_14669edc0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669edc0) == 304, "");
struct s_1419c0f30_35 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c0f30_35) == 152, "");
struct s_1419c0f30_36 {
    uint8_t _pad_0x0[1752];
    union { uint32_t f0x6d8_32; float f0x6d8_f32; };
    uint8_t _pad_0x6dc[4];
    union { uint32_t f0x6e0_32; float f0x6e0_f32; };
    uint8_t _pad_0x6e4[9];
    uint8_t f0x6ed_8;
    uint8_t f0x6ee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c0f30_36) == 1775, "");
#define s_1419c0f30_0 class_1466988f0

struct class_1466988f0;

void sub_1419c0f30(struct class_1466988f0 *a1);
int32_t sub_1419c1220(void *a1);

#ifdef __cplusplus
}
#endif
