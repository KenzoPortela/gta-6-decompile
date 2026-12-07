#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146509b30 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146509b30_vtbl { FD_SLOTS_class_146509b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509b30_vtbl) == 24, "");
#define FD_FIELDS_class_146509b30 FD_FIELDS_class_1466c7160
struct class_146509b30 { union { struct class_146509b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509b30 
#ifdef __cplusplus
struct class_146509b30 * ctor(); struct class_146509b30 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509b30) == 1640, "");
struct s_14129b880_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b880_32) == 56, "");

struct class_146509b30;

void sub_14129b940(void *a1, uint16_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
