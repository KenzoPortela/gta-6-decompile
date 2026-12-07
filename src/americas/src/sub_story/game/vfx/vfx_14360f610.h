#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477950 \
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
struct class_146477950_vtbl { FD_SLOTS_class_146477950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477950_vtbl) == 80, "");
#define FD_FIELDS_class_146477950 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146477950 { union { struct class_146477950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477950 
#ifdef __cplusplus
struct class_146477950 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477950) == 16, "");

struct class_146477950;

struct class_146477950 *sub_14360f610(void);

#ifdef __cplusplus
}
#endif
