#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_141d942e0_0 s_1401f45a0_32
#define s_141d942e0_32 s_141d3f780_32

#define FD_SLOTS_class_146567580 FD_SLOTS_class_1461ae0e0
struct class_146567580_vtbl { FD_SLOTS_class_146567580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146567580_vtbl) == 24, "");
#define FD_FIELDS_class_146567580 FD_FIELDS_class_1461ae0e0
struct class_146567580 { union { struct class_146567580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146567580 
#ifdef __cplusplus
struct class_146567580 * deleting_dtor(uint32_t a2); void vf1(uint16_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146567580) == 212, "");
struct s_141d942e0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d942e0_33) == 48, "");

struct s_14179e3c0_0;
struct s_1401f45a0_32;

extern const uint8_t g_146567580[];

void *sub_141d942e0(struct s_141d942e0_0 *a1, uint32_t a2, struct s_14179e3c0_0 *a3);

#ifdef __cplusplus
}
#endif
