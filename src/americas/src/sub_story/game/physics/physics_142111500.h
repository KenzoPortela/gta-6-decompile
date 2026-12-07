#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"

#define FD_SLOTS_class_146679d90 FD_SLOTS_class_146675ce0
struct class_146679d90_vtbl { FD_SLOTS_class_146679d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679d90_vtbl) == 24, "");
#define FD_FIELDS_class_146679d90 FD_FIELDS_class_146675ce0 \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146679d90 { union { struct class_146679d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679d90 
#ifdef __cplusplus
struct class_146679d90 * deleting_dtor(uint32_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679d90) == 40, "");

struct class_146679d90;

extern const uint8_t g_146679d90[];

struct class_146679d90 *sub_142111500(void);

#ifdef __cplusplus
}
#endif
