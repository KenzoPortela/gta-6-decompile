#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146372060 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146372060_vtbl { FD_SLOTS_class_146372060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146372060_vtbl) == 16, "");
#define FD_FIELDS_class_146372060 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_146372060 { union { struct class_146372060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146372060 
#ifdef __cplusplus
float vf1(void *a2); struct class_146372060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146372060) == 20, "");

struct class_146372060;


#ifdef __cplusplus
}
#endif
