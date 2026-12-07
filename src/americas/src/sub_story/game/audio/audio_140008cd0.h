#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"

#define FD_SLOTS_class_146187d60 FD_SLOTS_class_146187c20
struct class_146187d60_vtbl { FD_SLOTS_class_146187d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187d60_vtbl) == 312, "");
#define FD_FIELDS_class_146187d60 FD_FIELDS_class_146187c20 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[3]; \
    uint32_t f0x3c_32;
struct class_146187d60 { union { struct class_146187d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187d60 
#ifdef __cplusplus
int32_t vf37(); struct class_146187d60 * ctor(void *a2, struct s_14591db00_2 *a3); struct class_146187d60 * deleting_dtor(uint32_t a2); uint64_t vf0(); uint64_t vf1(); uint64_t vf16(); uint64_t vf2(); uint64_t vf29(); uint64_t vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187d60) == 64, "");

struct class_146187d60;


#ifdef __cplusplus
}
#endif
