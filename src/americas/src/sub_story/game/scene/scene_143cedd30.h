#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542d38 \
    fn_t vf0; \
    fn_t vf1;
struct class_146542d38_vtbl { FD_SLOTS_class_146542d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542d38_vtbl) == 16, "");
#define FD_FIELDS_class_146542d38
struct class_146542d38 { union { struct class_146542d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542d38) == 8, "");

struct class_146542d38;

extern const uint8_t g_146542d38[];

struct class_146542d38 *sub_143cedd30(void);
void sub_143cedd60(uint64_t a1, struct class_146542d38 *a2);

#ifdef __cplusplus
}
#endif
