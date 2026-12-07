#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca58c0.h"

#define FD_SLOTS_class_14671d130 FD_SLOTS_class_14671d120
struct class_14671d130_vtbl { FD_SLOTS_class_14671d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d130_vtbl) == 16, "");
#define FD_FIELDS_class_14671d130 FD_FIELDS_class_14671d120 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d130 { union { struct class_14671d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d130 
#ifdef __cplusplus
struct class_14671d130 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d130) == 24, "");

struct class_14671d130;

extern const uint8_t g_14671d130[];

struct class_14671d130 *sub_144ca59f0(void);
void sub_144ca5a20(uint64_t a1, struct class_14671d130 *a2);

#ifdef __cplusplus
}
#endif
