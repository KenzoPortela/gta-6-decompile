#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634fbc0 FD_SLOTS_class_14634dd10
struct class_14634fbc0_vtbl { FD_SLOTS_class_14634fbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634fbc0_vtbl) == 224, "");
#define FD_FIELDS_class_14634fbc0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_14634fbc0 { union { struct class_14634fbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634fbc0 
#ifdef __cplusplus
struct class_14634fbc0 * ctor(); uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634fbc0) == 40, "");

struct class_14634fbc0;

struct class_14634fbc0 *sub_142ccd310(void);

#ifdef __cplusplus
}
#endif
