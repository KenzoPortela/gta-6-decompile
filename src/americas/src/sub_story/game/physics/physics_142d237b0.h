#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_1463760d0 FD_SLOTS_class_1466e5550
struct class_1463760d0_vtbl { FD_SLOTS_class_1463760d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463760d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463760d0 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_1463760d0 { union { struct class_1463760d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463760d0 
#ifdef __cplusplus
struct class_14636e620 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463760d0) == 176, "");

struct class_1463760d0;

extern const uint8_t g_1463760d0[];

struct class_1463760d0 *sub_142d237b0(void);
void sub_142d23800(uint64_t a1, struct class_1463760d0 *a2);

#ifdef __cplusplus
}
#endif
