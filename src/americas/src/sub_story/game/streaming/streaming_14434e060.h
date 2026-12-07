#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"

#define FD_SLOTS_class_1465e9440 FD_SLOTS_class_1465e7cc0
struct class_1465e9440_vtbl { FD_SLOTS_class_1465e9440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9440_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9440 FD_FIELDS_class_1465e7cc0
struct class_1465e9440 { union { struct class_1465e9440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9440 
#ifdef __cplusplus
struct class_1465e9440 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9440) == 24, "");

struct class_1465e9440;

extern const uint8_t g_1465e9440[];

struct class_1465e9440 *sub_14434e060(void);
void sub_14434e0a0(uint64_t a1, struct class_1465e9440 *a2);

#ifdef __cplusplus
}
#endif
