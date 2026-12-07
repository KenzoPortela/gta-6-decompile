#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14434d820.h"

#define FD_SLOTS_class_1465e93c0 FD_SLOTS_class_1465e7d00
struct class_1465e93c0_vtbl { FD_SLOTS_class_1465e93c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e93c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e93c0 FD_FIELDS_class_1465e7d00 \
    uint8_t _pad_0x1c[4];
struct class_1465e93c0 { union { struct class_1465e93c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e93c0 
#ifdef __cplusplus
struct class_1465e93c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e93c0) == 32, "");

struct class_1465e93c0;

extern const uint8_t g_1465e93c0[];

struct class_1465e93c0 *sub_14434db60(void);
void sub_14434dba0(uint64_t a1, struct class_1465e93c0 *a2);

#ifdef __cplusplus
}
#endif
