#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#define s_14110e4a0_0 s_14004a9e0_33
#define s_1450e0be0_0 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146479940 FD_SLOTS_class_1464853d0
struct class_146479940_vtbl { FD_SLOTS_class_146479940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479940_vtbl) == 48, "");
#define FD_FIELDS_class_146479940 FD_FIELDS_class_1464853d0 \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[3]; \
    uint32_t f0x74_32;
struct class_146479940 { union { struct class_146479940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479940 
#ifdef __cplusplus
struct class_146479940 * ctor(); struct class_146479940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479940) == 120, "");

struct class_146479940;
struct class_146484690;
struct s_1400763f0_34;

void sub_14110e4a0(struct class_146479940 *a1, struct s_1450e0be0_0 *a2, struct class_146484690 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
