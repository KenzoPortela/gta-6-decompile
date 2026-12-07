#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5490.h"

#define FD_SLOTS_class_14671d1b0 FD_SLOTS_class_14671d190
struct class_14671d1b0_vtbl { FD_SLOTS_class_14671d1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1b0_vtbl) == 16, "");
#define FD_FIELDS_class_14671d1b0 FD_FIELDS_class_14671d190 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d1b0 { union { struct class_14671d1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d1b0 
#ifdef __cplusplus
struct class_14671d1b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1b0) == 24, "");

struct class_14671d1b0;

extern const uint8_t g_14671d1b0[];

struct class_14671d1b0 *sub_144ca5540(void);
void sub_144ca5570(uint64_t a1, struct class_14671d1b0 *a2);

#ifdef __cplusplus
}
#endif
