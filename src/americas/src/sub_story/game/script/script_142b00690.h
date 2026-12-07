#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142b00690_33 s_1400016d0_33
#define s_142b00690_32 s_140001440_34

#define FD_SLOTS_class_146328f30 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146328f30_vtbl { FD_SLOTS_class_146328f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146328f30_vtbl) == 1128, "");
#define FD_FIELDS_class_146328f30 FD_FIELDS_class_14620d720
struct class_146328f30 { union { struct class_146328f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146328f30 
#ifdef __cplusplus
struct class_146328f30 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146328f30) == 1640, "");
struct s_142b00690_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b00690_0) == 42, "");

struct class_146328f30;
struct s_142b00690_0;

extern const uint8_t g_146328f30[];
extern uint32_t g_14ab6c788;

int32_t sub_142b00690(struct s_142b00690_0 *a1);
void sub_142b00b10(void);

#ifdef __cplusplus
}
#endif
