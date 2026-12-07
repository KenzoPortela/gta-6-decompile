#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"

#define FD_SLOTS_class_14638b200 FD_SLOTS_class_14638c900
struct class_14638b200_vtbl { FD_SLOTS_class_14638b200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b200_vtbl) == 48, "");
#define FD_FIELDS_class_14638b200 FD_FIELDS_class_14638c900 \
    uint8_t _pad_0x8[120]; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[7];
struct class_14638b200 { union { struct class_14638b200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b200 
#ifdef __cplusplus
struct class_14638b200 * ctor(); struct class_14638b200 * deleting_dtor(uint32_t a2); struct class_1465c7450 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b200) == 136, "");
#define s_1410eb2f0_32 class_146628a10

struct class_14638b200;
struct class_1465c7450;

extern const uint8_t g_1465c7450[];


#ifdef __cplusplus
}
#endif
