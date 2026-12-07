#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1466975b0 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_1466975b0_vtbl { FD_SLOTS_class_1466975b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466975b0_vtbl) == 16, "");
#define FD_FIELDS_class_1466975b0 FD_FIELDS_class_146209118
struct class_1466975b0 { union { struct class_1466975b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466975b0 
#ifdef __cplusplus
struct class_1466975b0 * ctor(); struct class_1466975b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466975b0) == 408, "");

struct class_1466975b0;

extern const uint8_t g_1466975b0[];

struct class_1466975b0 *sub_141ac69a0(void);

#ifdef __cplusplus
}
#endif
