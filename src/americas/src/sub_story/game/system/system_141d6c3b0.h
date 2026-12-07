#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#define s_141d6c3b0_32 s_140001550_32
#define s_141d6c3b0_33 s_140072420_39
#define s_141d6c3b0_34 s_140061300_0
#define s_141d6c3b0_35 s_140003a10_33
#define s_141d6c3b0_36 s_141ba7bf0_35

#define FD_SLOTS_class_14667d140 FD_SLOTS_class_1462feb60
struct class_14667d140_vtbl { FD_SLOTS_class_14667d140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d140_vtbl) == 8, "");
#define FD_FIELDS_class_14667d140 FD_FIELDS_class_1462feb60 \
    uint64_t f0x18_64;
struct class_14667d140 { union { struct class_14667d140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d140 
#ifdef __cplusplus
struct class_14667d140 * ctor(); struct class_14667d140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d140) == 32, "");

void sub_141d6c3b0(void);

#ifdef __cplusplus
}
#endif
