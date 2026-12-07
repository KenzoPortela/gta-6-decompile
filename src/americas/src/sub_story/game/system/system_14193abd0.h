#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_142ae4e40.h"

#define FD_SLOTS_class_146324100 FD_SLOTS_class_1463240c0
struct class_146324100_vtbl { FD_SLOTS_class_146324100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324100_vtbl) == 64, "");
#define FD_FIELDS_class_146324100 FD_FIELDS_class_1463240c0 \
    uint8_t _pad_0x28[40]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_146324100 { union { struct class_146324100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324100 
#ifdef __cplusplus
float vf3(); struct class_146324100 * ctor(); void * vf1(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324100) == 96, "");

struct class_146324100;


#ifdef __cplusplus
}
#endif
