#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_14650a5d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_14650a5d0_vtbl { FD_SLOTS_class_14650a5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5d0_vtbl) == 24, "");
#define FD_FIELDS_class_14650a5d0 FD_FIELDS_class_1466c7160
struct class_14650a5d0 { union { struct class_14650a5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a5d0 
#ifdef __cplusplus
struct class_14650a5d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5d0) == 1640, "");

struct class_14650a5d0;

extern const uint8_t g_14650a5d0[];

struct class_14650a5d0 *sub_1437a1ab0(void);

#ifdef __cplusplus
}
#endif
