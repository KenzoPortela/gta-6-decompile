#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1401774e0_32 s_1400016d0_33
#define s_140177b60_32 s_1400016d0_33
#define s_140177b60_33 s_1400016d0_33
#define s_140178040_2 s_1400016d0_33
#define s_1401774e0_34 s_140007de0_32
#define s_1401778b0_32 s_1400e7bc0_33
#define s_140177b20_32 s_140090e10_37
#define s_140177fa0_32 s_140001440_34
#define s_140178040_32 s_140014250_32
#define s_140178100_32 s_1400019e0_34
#define s_140649660_0 s_1400016d0_33

#define FD_SLOTS_class_14627cb20 FD_SLOTS_class_1467149b0
struct class_14627cb20_vtbl { FD_SLOTS_class_14627cb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14627cb20_vtbl) == 1384, "");
#define FD_SLOTS_class_1466a7c90 FD_SLOTS_class_1466c1a00
struct class_1466a7c90_vtbl { FD_SLOTS_class_1466a7c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a7c90_vtbl) == 1128, "");
#define FD_FIELDS_class_14627cb20 FD_FIELDS_class_1467149b0
struct class_14627cb20 { union { struct class_14627cb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14627cb20 
#ifdef __cplusplus
int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf163(struct s_1400189b0_35 *a2); struct class_14627cb20 * ctor(); struct class_14627cb20 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_14627cb20 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14627cb20) == 1640, "");
#define FD_FIELDS_class_1466a7c90 FD_FIELDS_class_1466c1a00
struct class_1466a7c90 { union { struct class_1466a7c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a7c90 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); struct class_1466a7c90 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4); struct class_1466a7c90 * deleting_dtor(uint32_t a2); struct class_1466a7c90 * vf4(); struct s_140f1af60_33 * vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a7c90) == 2936, "");
struct s_1401774e0_33 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401774e0_33) == 97, "");
struct s_1401774e0_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401774e0_35) == 64, "");
struct s_1401778b0_33 {
    uint8_t _pad_0x0[4500];
    uint8_t f0x1194_8;
    uint8_t _pad_0x1195[315];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401778b0_33) == 4820, "");
struct s_140177940_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177940_1) == 40, "");
struct s_140177940_32 {
    uint8_t _pad_0x0[1038];
    uint8_t f0x40e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177940_32) == 1039, "");
struct s_140178040_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140178040_0) == 48, "");
struct s_1401780c0_32 {
    uint8_t _pad_0x0[4268];
    union { uint32_t f0x10ac_32; float f0x10ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401780c0_32) == 4272, "");
#define s_1401774e0_36 class_1463ca1c0
#define s_140177a00_0 class_1466a7c90
#define s_140177b60_0 class_1466a7c90

struct class_1466a7c90;
struct s_140177940_1;
struct s_140178040_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1467149b0[];
extern uint64_t g_149e48850;
extern uint32_t g_149fefbf4;
extern uint32_t g_149fefbf8;

int8_t sub_1401778a0(uint32_t a1);
float sub_1401778b0(uint32_t a1);
int8_t sub_140177940(struct class_1466a7c90 *a1, struct s_140177940_1 *a2);
void sub_140177a00(struct class_1466a7c90 *a1, struct s_140649660_0 *a2);
int8_t sub_140177b20(uint32_t a1, uint8_t a2, uint32_t a3);
int32_t sub_140177b60(struct class_1466a7c90 *a1);
void *sub_140177fa0(uint32_t a1);
uint64_t sub_140178040(struct s_140178040_0 *a1, void *a2, struct s_140178040_2 *a3, uint32_t a4);
int8_t sub_1401780c0(uint32_t a1);
void sub_140178100(uint64_t a1);

#ifdef __cplusplus
}
#endif
