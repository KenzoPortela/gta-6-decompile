#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#define s_141213be0_1 s_14041fc70_0
#define s_141213ce0_0 s_140d0a300_0
#define s_141213be0_32 s_1400fa100_0
#define s_141213c30_32 s_141213be0_32
#define s_141213c30_1 s_14030c430_0
#define s_141213d20_1 s_1400535c0_34
#define s_141213d20_32 s_140096f50_37
#define s_141213db0_32 s_140bd6200_34
#define s_141213db0_33 s_140014c20_0
#define s_141213ef0_33 s_140096f50_46
#define s_141213f80_35 s_140001830_35

#define FD_SLOTS_class_14663e950 FD_SLOTS_class_14663e7d0
struct class_14663e950_vtbl { FD_SLOTS_class_14663e950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e950_vtbl) == 224, "");
#define FD_SLOTS_class_146727db0 FD_SLOTS_class_146728580
struct class_146727db0_vtbl { FD_SLOTS_class_146727db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146727db0_vtbl) == 104, "");
#define FD_FIELDS_class_14663e950 FD_FIELDS_class_14663e7d0
struct class_14663e950 { union { struct class_14663e950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e950 
#ifdef __cplusplus
struct class_14663e950 * ctor(struct s_1400535c0_34 *a2); struct class_14663e950 * ctor_2(struct class_146727db0 *a2); struct class_14663e950 * vf2(uint32_t a2); uint64_t vf26(struct class_14663e700 *a2); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e950) == 216, "");
#define FD_FIELDS_class_146727db0 FD_FIELDS_class_146728580 \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[32]; \
    uint64_t f0xd0_64;
struct class_146727db0 { union { struct class_146727db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146727db0 
#ifdef __cplusplus
int32_t vf12(struct s_14041fc70_0 *a2, uint64_t a3); struct class_146727db0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146727db0) == 216, "");
struct s_141213b10_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213b10_0) == 216, "");
struct s_141213b10_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[104];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213b10_32) == 185, "");
struct s_141213ef0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213ef0_32) == 168, "");
struct s_141213f80_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213f80_0) == 48, "");
struct s_141213f80_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213f80_32) == 232, "");
struct s_141213f80_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213f80_33) == 168, "");
struct s_141213f80_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[64];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213f80_34) == 176, "");
#define s_141213be0_0 class_14663e220
#define s_141213c30_0 class_14663e220
#define s_141213db0_34 class_14663e220
#define s_141213b10_33 class_14663e700
#define s_141213e30_32 class_14663e700
#define s_141213db0_1 class_146727db0

struct class_14663e7d0;
struct class_14663e950;
struct class_146728e60;
struct s_141213b10_0;
#define s_141213be0_0 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;
#define s_141213c30_0 class_14663e220
struct class_14663e220;
struct s_14030c430_0;
struct s_140d0a300_0;
struct s_1400535c0_34;
#define s_141213db0_1 class_146727db0
struct class_146727db0;
struct s_141213f80_0;

extern const uint8_t g_14663e7d0[];
extern const uint8_t g_14663e950[];

void sub_141213b10(struct s_141213b10_0 *a1, void *a2);
__regs_t sub_141213be0(struct s_141213be0_0 *a1, struct s_141213be0_1 *a2);
void sub_141213c30(struct s_141213c30_0 *a1, struct s_141213c30_1 *a2, uint64_t a3);
void sub_141213ce0(struct s_141213ce0_0 *a1, uint16_t a2);
void sub_141213e30(void *a1);
void sub_141213f80(struct s_141213f80_0 *a1);

#ifdef __cplusplus
}
#endif
