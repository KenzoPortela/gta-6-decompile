#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d1210 FD_SLOTS_class_1465d10c0
struct class_1465d1210_vtbl { FD_SLOTS_class_1465d1210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1210_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1210 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1465d1210 { union { struct class_1465d1210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1210 
#ifdef __cplusplus
struct class_1465d1210 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1210) == 32, "");

struct class_1465d1210;

struct class_1465d1210 *sub_1442ad840(void);

#ifdef __cplusplus
}
#endif
