#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#define s_141b254c0_0 s_14007c4d0_32
#define s_141b254c0_3 s_1402ad380_34
#define s_141b254c0_32 s_140001830_35
#define s_141b258c0_1 s_140070be0_0
#define s_141b259e0_0 s_1400f8e20_33
#define s_141b259e0_32 s_140001550_32
#define s_141b259e0_33 s_140003a10_33
#define s_141b259e0_34 s_140003fc0_33
#define s_14512af20_0 s_141fbbac0_1
#define s_141fbbac0_1 s_140007b80_0

#define FD_SLOTS_class_146309990 FD_SLOTS_class_146309ca0
struct class_146309990_vtbl { FD_SLOTS_class_146309990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309990_vtbl) == 96, "");
#define FD_FIELDS_class_146309990 FD_FIELDS_class_146309ca0
struct class_146309990 { union { struct class_146309990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309990 
#ifdef __cplusplus
struct class_146309990 * ctor(void *a2); uint64_t vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309990) == 32, "");
struct s_141b254c0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b254c0_2) == 43, "");

struct class_146309480;
struct class_146309990;
struct s_14007c4d0_32;
struct s_141b254c0_2;
struct s_1402ad380_34;
struct s_140070be0_0;
struct s_1400f8e20_33;
struct s_140007b80_0;

extern const uint8_t g_146309990[];
extern uint32_t g_147bc4fec;

void sub_141b254c0(struct s_141b254c0_0 *a1, void *a2, struct s_141b254c0_2 *a3, struct s_141b254c0_3 *a4);
void sub_141b258c0(uint64_t a1, struct s_141b258c0_1 *a2);
void sub_141b258e0(void *a1, struct s_14512af20_0 *a2, struct class_146309480 *a3);
uint64_t sub_141b25920(void *a1);
struct s_141b259e0_0 *sub_141b259e0(struct s_141b259e0_0 *a1, uint64_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
