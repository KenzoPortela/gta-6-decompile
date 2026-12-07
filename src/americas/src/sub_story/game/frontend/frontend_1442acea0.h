#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d13d0 FD_SLOTS_class_1465d10c0
struct class_1465d13d0_vtbl { FD_SLOTS_class_1465d13d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d13d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465d13d0 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465d13d0 { union { struct class_1465d13d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d13d0 
#ifdef __cplusplus
struct class_1465d13d0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d13d0) == 32, "");

struct class_1465d13d0;

struct class_1465d13d0 *sub_1442acea0(void);

#ifdef __cplusplus
}
#endif
