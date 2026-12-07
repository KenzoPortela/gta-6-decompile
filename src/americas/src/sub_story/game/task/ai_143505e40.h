#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a950 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a950_vtbl { FD_SLOTS_class_14641a950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a950_vtbl) == 24, "");
#define FD_FIELDS_class_14641a950 \
    uint64_t f0x8_64;
struct class_14641a950 { union { struct class_14641a950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a950) == 16, "");

struct class_14641a950;

extern const uint8_t g_14641a950[];

struct class_14641a950 *sub_143505e40(void);
void sub_143505e80(uint64_t a1, struct class_14641a950 *a2);

#ifdef __cplusplus
}
#endif
