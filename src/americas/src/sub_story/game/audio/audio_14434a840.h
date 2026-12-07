#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"

#define FD_SLOTS_class_1465e8370 FD_SLOTS_class_1465e8250
struct class_1465e8370_vtbl { FD_SLOTS_class_1465e8370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8370_vtbl) == 48, "");
#define FD_FIELDS_class_1465e8370 FD_FIELDS_class_1465e8250 \
    uint8_t _pad_0x24[44]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1465e8370 { union { struct class_1465e8370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8370 
#ifdef __cplusplus
struct class_1465e8370 * ctor(); struct class_1465e8370 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8370) == 96, "");

struct class_1465e8370;

struct class_1465e8370 *sub_14434a840(void);

#ifdef __cplusplus
}
#endif
