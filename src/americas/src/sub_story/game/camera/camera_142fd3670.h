#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141347b20.h"

#define FD_SLOTS_class_1463b08a0 FD_SLOTS_class_1463b0870
struct class_1463b08a0_vtbl { FD_SLOTS_class_1463b08a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b08a0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b08a0 FD_FIELDS_class_1463b0870 \
    uint8_t _pad_0x14[28];
struct class_1463b08a0 { union { struct class_1463b08a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b08a0 
#ifdef __cplusplus
struct class_1463b08a0 * ctor(); struct class_1463b0b10 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b08a0) == 48, "");

struct class_1463b08a0;

extern const uint8_t g_1463b08a0[];

struct class_1463b08a0 *sub_142fd3670(void);
void sub_142fd36a0(uint64_t a1, struct class_1463b08a0 *a2);

#ifdef __cplusplus
}
#endif
