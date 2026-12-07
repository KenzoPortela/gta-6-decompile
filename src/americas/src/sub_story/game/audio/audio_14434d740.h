#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14434d400.h"

#define FD_SLOTS_class_1465e9480 FD_SLOTS_class_1465e7d20
struct class_1465e9480_vtbl { FD_SLOTS_class_1465e9480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9480_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9480 FD_FIELDS_class_1465e7d20 \
    uint8_t _pad_0x1c[4];
struct class_1465e9480 { union { struct class_1465e9480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9480 
#ifdef __cplusplus
struct class_1465e9480 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9480) == 32, "");

struct class_1465e9480;

extern const uint8_t g_1465e9480[];

struct class_1465e9480 *sub_14434d740(void);
void sub_14434d780(uint64_t a1, struct class_1465e9480 *a2);

#ifdef __cplusplus
}
#endif
