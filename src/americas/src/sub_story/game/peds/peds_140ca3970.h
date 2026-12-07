#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

#define FD_SLOTS_class_1462607c0 FD_SLOTS_class_1467149b0
struct class_1462607c0_vtbl { FD_SLOTS_class_1462607c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462607c0_vtbl) == 1384, "");
#define FD_FIELDS_class_1462607c0 FD_FIELDS_class_1467149b0
struct class_1462607c0 { union { struct class_1462607c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462607c0 
#ifdef __cplusplus
int32_t vf18(struct s_1400016d0_33 *a2); int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf8(); struct class_1462607c0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_1462607c0 * ctor_2(); struct class_1462607c0 * vf140(); uint64_t vf120(); uint64_t vf61();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462607c0) == 1640, "");
struct s_140ca3970_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca3970_32) == 106, "");
struct s_140ca39f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca39f0_0) == 42, "");
#define s_140ca3970_0 class_1462607c0

struct class_1462607c0;
struct s_140ca39f0_0;

float sub_140ca3970(struct class_1462607c0 *a1);
uint64_t sub_140ca39f0(struct s_140ca39f0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
