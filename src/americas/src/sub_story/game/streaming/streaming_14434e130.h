#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"

#define FD_SLOTS_class_1465e9420 FD_SLOTS_class_1465e7cc0
struct class_1465e9420_vtbl { FD_SLOTS_class_1465e9420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9420_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9420 FD_FIELDS_class_1465e7cc0
struct class_1465e9420 { union { struct class_1465e9420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9420 
#ifdef __cplusplus
struct class_1465e9420 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9420) == 24, "");

struct class_1465e9420;

extern const uint8_t g_1465e9420[];

struct class_1465e9420 *sub_14434e130(void);
void sub_14434e170(uint64_t a1, struct class_1465e9420 *a2);

#ifdef __cplusplus
}
#endif
