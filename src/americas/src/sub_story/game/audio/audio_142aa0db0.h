#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"

#define FD_SLOTS_class_14631f590 FD_SLOTS_class_14631d780
struct class_14631f590_vtbl { FD_SLOTS_class_14631f590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631f590_vtbl) == 80, "");
#define FD_FIELDS_class_14631f590 FD_FIELDS_class_14631d780 \
    uint8_t _pad_0x2b[5]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8];
struct class_14631f590 { union { struct class_14631f590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631f590 
#ifdef __cplusplus
int32_t vf2(); int32_t vf4(struct s_140188290_32 *a2, struct s_142aa0e40_2 *a3); int8_t vf8(); struct class_14631f590 * deleting_dtor(uint32_t a2); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631f590) == 72, "");

struct class_14631f590;


#ifdef __cplusplus
}
#endif
