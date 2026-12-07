#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647eb60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14647eb60_vtbl { FD_SLOTS_class_14647eb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647eb60_vtbl) == 80, "");
#define FD_FIELDS_class_14647eb60 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14647eb60 { union { struct class_14647eb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647eb60 
#ifdef __cplusplus
struct class_14647eb60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647eb60) == 16, "");

struct class_14647eb60;

struct class_14647eb60 *sub_14363db60(void);

#ifdef __cplusplus
}
#endif
