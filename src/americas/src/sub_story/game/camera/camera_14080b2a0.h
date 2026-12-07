#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_14647cc90 FD_SLOTS_class_1465d8f10
struct class_14647cc90_vtbl { FD_SLOTS_class_14647cc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cc90_vtbl) == 128, "");
#define FD_FIELDS_class_14647cc90 FD_FIELDS_class_1465d8f10 \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_14647cc90 { union { struct class_14647cc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cc90 
#ifdef __cplusplus
int8_t vf10(); struct class_14647cc90 * ctor(); struct class_14647cc90 * deleting_dtor(uint32_t a2); uint64_t vf4(); void * vf14(void *a2); void dtor(); void vf12(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cc90) == 104, "");

struct class_14647cc90;


#ifdef __cplusplus
}
#endif
