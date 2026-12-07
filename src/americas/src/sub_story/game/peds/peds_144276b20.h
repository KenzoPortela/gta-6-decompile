#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141cbbdf0.h"
#define s_144276d40_0 s_140007f80_0
#define s_144276d40_32 s_1407fe150_1
#define s_144276e80_33 s_144276d40_32
#define s_144276e40_16 s_1401a1f00_32
#define s_144276e40_32 s_1401a1f00_32

#define FD_SLOTS_class_1465bb360 FD_SLOTS_class_1465bff40
struct class_1465bb360_vtbl { FD_SLOTS_class_1465bb360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb360_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb360 FD_FIELDS_class_1465bff40
struct class_1465bb360 { union { struct class_1465bb360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb360 
#ifdef __cplusplus
struct class_1465bb360 * ctor(struct class_146648060 *a2); struct class_1465bb360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb360) == 1640, "");
struct s_144276e80_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[280];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144276e80_32) == 488, "");
#define s_144276dc0_0 class_1465bff40
#define s_144276e80_0 class_1465bff40
#define s_144276b20_32 class_146628a10
#define s_1442770c0_32 class_146628a10

struct class_1465bb360;
struct class_1465bff40;

extern const uint8_t g_1465bb360[];

void sub_144276d40(struct class_1465bff40 *a1);
void sub_144276e40(uint32_t a1);
int32_t sub_144276e80(struct class_1465bff40 *a1);

#ifdef __cplusplus
}
#endif
