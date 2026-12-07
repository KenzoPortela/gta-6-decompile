#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693958 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693958_vtbl { FD_SLOTS_class_146693958 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693958_vtbl) == 16, "");
#define FD_FIELDS_class_146693958
struct class_146693958 { union { struct class_146693958_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693958 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693958) == 8, "");

struct class_146693958;

extern const uint8_t g_146693958[];

struct class_146693958 *sub_1448ce550(void);
void sub_1448ce580(uint64_t a1, struct class_146693958 *a2);

#ifdef __cplusplus
}
#endif
