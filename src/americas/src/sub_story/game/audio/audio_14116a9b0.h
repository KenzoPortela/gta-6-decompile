#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"

#define FD_SLOTS_class_1463b7310 FD_SLOTS_class_1463b72e0
struct class_1463b7310_vtbl { FD_SLOTS_class_1463b7310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7310_vtbl) == 40, "");
#define FD_FIELDS_class_1463b7310 FD_FIELDS_class_1463b72e0 \
    uint8_t _pad_0x160[16]; \
    uint64_t f0x170_64; \
    uint32_t f0x178_32; \
    uint8_t f0x17c_8;
struct class_1463b7310 { union { struct class_1463b7310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b7310 
#ifdef __cplusplus
int32_t vf1(); struct class_1463b7310 * ctor(); struct class_1463b7310 * vf0(uint32_t a2); void * vf2(void *a2); void * vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7310) == 381, "");

struct class_1463b7310;


#ifdef __cplusplus
}
#endif
