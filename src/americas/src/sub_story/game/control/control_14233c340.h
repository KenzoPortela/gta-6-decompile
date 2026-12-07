#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140118560.h"

#define FD_SLOTS_class_1461b6ca0 FD_SLOTS_class_1461b5c70
struct class_1461b6ca0_vtbl { FD_SLOTS_class_1461b6ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6ca0_vtbl) == 256, "");
#define FD_FIELDS_class_1461b6ca0 FD_FIELDS_class_1461b5c70 \
    uint32_t f0x180_32; \
    uint32_t f0x184_32; \
    uint64_t f0x188_64;  \
    uint8_t _pad_0x190[4]; \
    uint32_t f0x194_32; \
    uint64_t f0x198_64;  \
    uint8_t f0x1a0_8; \
    uint8_t _pad_0x1a1[15];
struct class_1461b6ca0 { union { struct class_1461b6ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6ca0 
#ifdef __cplusplus
struct class_1461b6ca0 * ctor(); struct class_1461b6ca0 * deleting_dtor(uint32_t a2); void * vf5(void *a2); void vf15(); void vf8(struct s_14102d320_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6ca0) == 432, "");

struct class_1461b6ca0;

void sub_14233c340(uint64_t a1, struct class_1461b6ca0 *a2);

#ifdef __cplusplus
}
#endif
