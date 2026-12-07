#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"

#define FD_SLOTS_class_146719fe0 FD_SLOTS_class_14671a138
struct class_146719fe0_vtbl { FD_SLOTS_class_146719fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719fe0_vtbl) == 16, "");
#define FD_FIELDS_class_146719fe0 FD_FIELDS_class_14671a138 \
    uint32_t f0x420_32; \
    uint8_t _pad_0x424[12];
struct class_146719fe0 { union { struct class_146719fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719fe0 
#ifdef __cplusplus
struct class_146719fe0 * ctor(); struct class_146719fe0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719fe0) == 1072, "");

struct class_146719fe0;

extern const uint8_t g_146719fe0[];

struct class_146719fe0 *sub_144ca1d40(void);
void sub_144ca1d70(uint64_t a1, struct class_146719fe0 *a2);

#ifdef __cplusplus
}
#endif
