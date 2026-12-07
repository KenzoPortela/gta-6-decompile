#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146647910 FD_SLOTS_class_146647b40
struct class_146647910_vtbl { FD_SLOTS_class_146647910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647910_vtbl) == 32, "");
#define FD_FIELDS_class_146647910 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[288]; \
    uint32_t f0x130_32; \
    uint8_t _pad_0x134[12];
struct class_146647910 { union { struct class_146647910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647910 
#ifdef __cplusplus
struct class_1465bab10 * vf1(); struct class_146647910 * ctor(); struct class_146647910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647910) == 320, "");

struct class_1465bf5a0;
struct class_146647910;

extern const uint8_t g_1465bf5a0[];


#ifdef __cplusplus
}
#endif
