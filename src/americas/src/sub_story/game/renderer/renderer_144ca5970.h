#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca58c0.h"

#define FD_SLOTS_class_14671d140 FD_SLOTS_class_14671d120
struct class_14671d140_vtbl { FD_SLOTS_class_14671d140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d140_vtbl) == 16, "");
#define FD_FIELDS_class_14671d140 FD_FIELDS_class_14671d120 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d140 { union { struct class_14671d140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d140 
#ifdef __cplusplus
struct class_14671d140 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d140) == 24, "");

struct class_14671d140;

extern const uint8_t g_14671d140[];

struct class_14671d140 *sub_144ca5970(void);
void sub_144ca59a0(uint64_t a1, struct class_14671d140 *a2);

#ifdef __cplusplus
}
#endif
