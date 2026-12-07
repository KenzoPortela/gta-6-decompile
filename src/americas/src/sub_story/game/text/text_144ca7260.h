#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_144ca7160.h"

#define FD_SLOTS_class_14671e020 FD_SLOTS_class_14671cd60
struct class_14671e020_vtbl { FD_SLOTS_class_14671e020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e020_vtbl) == 40, "");
#define FD_FIELDS_class_14671e020 FD_FIELDS_class_14671cd60 \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14671e020 { union { struct class_14671e020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e020 
#ifdef __cplusplus
struct class_14671e020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e020) == 32, "");

struct class_14671e020;

extern const uint8_t g_14671e020[];

struct class_14671e020 *sub_144ca7260(void);
void sub_144ca72b0(uint64_t a1, struct class_14671e020 *a2);

#ifdef __cplusplus
}
#endif
