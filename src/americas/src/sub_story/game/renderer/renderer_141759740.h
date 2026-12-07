#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_141759920_1 s_1400016d0_33
#define s_141759740_0 s_1405caa50_0
#define s_141759740_33 s_14000bb80_34
#define s_141759740_35 s_140001440_32
#define s_141759740_36 s_14000bb80_34

#define FD_SLOTS_class_146263e20 FD_SLOTS_class_1467149b0
struct class_146263e20_vtbl { FD_SLOTS_class_146263e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146263e20_vtbl) == 1384, "");
#define FD_FIELDS_class_146263e20 FD_FIELDS_class_1467149b0
struct class_146263e20 { union { struct class_146263e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146263e20 
#ifdef __cplusplus
int32_t vf163(struct s_1400189b0_35 *a2); int32_t vf3(); int32_t vf86(struct s_1400016d0_33 *a2); struct class_146263e20 * ctor(struct s_1400016d0_33 *a2); struct class_146263e20 * ctor_2(); struct class_146263e20 * ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146263e20 * vf140(); void * vf120();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146263e20) == 1640, "");
struct s_141759740_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759740_32) == 80, "");
struct s_141759740_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759740_34) == 80, "");

struct class_146263e20;
struct s_1405caa50_0;
struct s_1400016d0_33;

extern const uint8_t g_146263e20[];

int32_t sub_141759740(struct s_141759740_0 *a1);
int8_t sub_141759900(uint32_t a1);

#ifdef __cplusplus
}
#endif
