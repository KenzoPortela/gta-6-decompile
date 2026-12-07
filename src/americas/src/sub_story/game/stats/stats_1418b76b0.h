#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_1466e5520 FD_SLOTS_class_1466e5550
struct class_1466e5520_vtbl { FD_SLOTS_class_1466e5520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5520_vtbl) == 48, "");
#define FD_FIELDS_class_1466e5520 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_1466e5520 { union { struct class_1466e5520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5520 
#ifdef __cplusplus
struct class_14636bde0 * vf1(); struct class_1466e5520 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5520) == 176, "");

struct class_1466e5520;

extern const uint8_t g_1466e5520[];

struct class_1466e5520 *sub_1418b76b0(void);

#ifdef __cplusplus
}
#endif
