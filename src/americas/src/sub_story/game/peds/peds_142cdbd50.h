#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"

#define FD_SLOTS_class_14634f120 FD_SLOTS_class_14634ee50
struct class_14634f120_vtbl { FD_SLOTS_class_14634f120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634f120_vtbl) == 232, "");
#define FD_FIELDS_class_14634f120 FD_FIELDS_class_14634ee50 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14634f120 { union { struct class_14634f120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634f120 
#ifdef __cplusplus
struct class_14634f120 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634f120) == 48, "");

struct class_14634f120;

struct class_14634f120 *sub_142cdbd50(void);

#ifdef __cplusplus
}
#endif
