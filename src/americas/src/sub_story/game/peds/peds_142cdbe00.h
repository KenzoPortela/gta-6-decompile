#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"

#define FD_SLOTS_class_14634f030 FD_SLOTS_class_14634ee50
struct class_14634f030_vtbl { FD_SLOTS_class_14634f030 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634f030_vtbl) == 232, "");
#define FD_FIELDS_class_14634f030 FD_FIELDS_class_14634ee50 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_14634f030 { union { struct class_14634f030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634f030 
#ifdef __cplusplus
struct class_14634f030 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634f030) == 56, "");

struct class_14634f030;

struct class_14634f030 *sub_142cdbe00(void);

#ifdef __cplusplus
}
#endif
