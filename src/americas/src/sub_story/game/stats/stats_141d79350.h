#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142703590.h"
#define s_141d79350_0 s_1400016d0_33
#define s_141d79350_32 s_140001550_32
#define s_141d79350_33 s_140003a10_33
#define s_141d79350_35 s_14089f650_33
#define s_141d79350_38 s_140104bc0_40

#define FD_SLOTS_class_146243830 FD_SLOTS_class_1462d1430
struct class_146243830_vtbl { FD_SLOTS_class_146243830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146243830_vtbl) == 1128, "");
#define FD_FIELDS_class_146243830 FD_FIELDS_class_1462d1430
struct class_146243830 { union { struct class_146243830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146243830 
#ifdef __cplusplus
struct class_146243830 * ctor(uint8_t a2, uint8_t a3); struct class_146243830 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146243830) == 1640, "");
struct s_141d79350_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79350_1) == 11, "");
struct s_141d79350_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79350_34) == 16, "");
struct s_141d79350_36 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint8_t _pad_0x3c0[128];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79350_36) == 1096, "");
struct s_141d79350_37 {
    uint8_t _pad_0x0[568];
    uint8_t f0x238_8;
    uint8_t _pad_0x239[383];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79350_37) == 960, "");

struct s_1400016d0_33;
struct s_141d79350_1;

void sub_141d79350(struct s_141d79350_0 *a1, struct s_141d79350_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
