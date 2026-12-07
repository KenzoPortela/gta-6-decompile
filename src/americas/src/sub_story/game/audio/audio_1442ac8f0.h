#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d9760 FD_SLOTS_class_1465d10c0
struct class_1465d9760_vtbl { FD_SLOTS_class_1465d9760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9760_vtbl) == 56, "");
#define FD_FIELDS_class_1465d9760 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4];
struct class_1465d9760 { union { struct class_1465d9760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9760) == 24, "");

struct class_1465d9760;

extern const uint8_t g_1465d9760[];

struct class_1465d9760 *sub_1442ac8f0(void);

#ifdef __cplusplus
}
#endif
