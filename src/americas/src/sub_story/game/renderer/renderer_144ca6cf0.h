#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"

#define FD_SLOTS_class_14671e078 FD_SLOTS_class_14671d6b8
struct class_14671e078_vtbl { FD_SLOTS_class_14671e078 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e078_vtbl) == 16, "");
#define FD_FIELDS_class_14671e078 FD_FIELDS_class_14671d6b8 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671e078 { union { struct class_14671e078_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e078 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e078) == 32, "");

struct class_14671e078;

extern const uint8_t g_14671e078[];

struct class_14671e078 *sub_144ca6cf0(void);
void sub_144ca6d30(uint64_t a1, struct class_14671e078 *a2);

#ifdef __cplusplus
}
#endif
