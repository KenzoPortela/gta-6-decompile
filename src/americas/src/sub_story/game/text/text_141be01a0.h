#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_141be01a0_32 s_1400016d0_33
#define s_141be08c0_1 s_1400016d0_33
#define s_141be0a20_32 s_1400016d0_33
#define s_141be0b80_2 s_1400016d0_33
#define s_141be01a0_33 s_14002fc40_0
#define s_141be0790_0 s_140030170_0
#define s_141be0790_32 s_140050480_34
#define s_141be0a20_35 s_140341340_1
#define s_141be01a0_0 s_14158c260_34
#define s_141be08c0_0 s_14158c260_34
#define s_141be0a20_0 s_14158c260_34
#define s_141be0b80_0 s_14158c260_34
#define s_141be01a0_34 s_141bb7470_36
#define s_141be01a0_35 s_141031da0_35
#define s_141be01a0_36 s_14000b5b0_33
#define s_141be01a0_37 s_14003d350_38
#define s_141be0a20_34 s_1411d2660_34
#define s_141be0a20_36 s_141031da0_35
#define s_141be0a20_37 s_14002dec0_2
#define s_141be0b80_32 s_140ee5eb0_34
#define s_141be0b80_33 s_140014c20_0

#define FD_SLOTS_class_146275e60 FD_SLOTS_class_1467149b0
struct class_146275e60_vtbl { FD_SLOTS_class_146275e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146275e60_vtbl) == 1384, "");
#define FD_SLOTS_class_146276940 FD_SLOTS_class_1467149b0
struct class_146276940_vtbl { FD_SLOTS_class_146276940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146276940_vtbl) == 1384, "");
#define FD_FIELDS_class_146275e60 FD_FIELDS_class_1467149b0
struct class_146275e60 { union { struct class_146275e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146275e60 
#ifdef __cplusplus
int32_t vf97(struct s_1400016d0_33 *a2); struct class_146275e60 * ctor(); struct class_146275e60 * ctor_2(struct s_1400016d0_33 *a2); struct class_146275e60 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146275e60) == 1640, "");
#define FD_FIELDS_class_146276940 FD_FIELDS_class_1467149b0
struct class_146276940 { union { struct class_146276940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146276940 
#ifdef __cplusplus
int32_t vf97(struct s_1400016d0_33 *a2); struct class_146276940 * ctor(); struct class_146276940 * ctor_2(struct s_1400016d0_33 *a2, float a3); struct class_146276940 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146276940) == 1640, "");
struct s_141be08c0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[88];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be08c0_32) == 128, "");
struct s_141be0a20_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0a20_33) == 4232, "");

struct s_14158c260_34;
struct s_140030170_0;
struct s_14158c260_34;
struct s_1400016d0_33;
struct s_14158c260_34;
struct s_14158c260_34;
struct s_1400016d0_33;
struct s_1440e3e80_1;

extern const uint8_t g_1465a6ed0[];
extern uint32_t g_14a94bae0;

void sub_141be01a0(struct s_141be01a0_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3);
int32_t sub_141be0780(uint32_t a1);
void sub_141be0790(struct s_141be0790_0 *a1, uint32_t a2);
int8_t sub_141be07c0(uint32_t a1);
int32_t sub_141be0800(float a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5);
void sub_141be08c0(struct s_141be08c0_0 *a1, struct s_141be08c0_1 *a2, uint32_t a3);
int32_t sub_141be0a20(struct s_141be0a20_0 *a1, void *a2);
void sub_141be0b80(struct s_141be0b80_0 *a1, void *a2, struct s_141be0b80_2 *a3, struct s_1440e3e80_1 *a4);

#ifdef __cplusplus
}
#endif
