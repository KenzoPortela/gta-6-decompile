#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416f2df0.h"

#define FD_SLOTS_class_14658ee50 FD_SLOTS_class_14658ef20
struct class_14658ee50_vtbl { FD_SLOTS_class_14658ee50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ee50_vtbl) == 200, "");
#define FD_FIELDS_class_14658ee50 FD_FIELDS_class_14658ef20
struct class_14658ee50 { union { struct class_14658ee50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ee50 
#ifdef __cplusplus
struct class_14658ee50 * ctor(); struct class_14658ee50 * deleting_dtor(uint32_t a2); void vf10(); void vf17(); void vf19(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ee50) == 408, "");

struct class_14658ee50;

extern const uint8_t g_14658ee50[];

struct class_14658ee50 *sub_14402cb20(void);
void sub_14402cb50(uint64_t a1, struct class_14658ee50 *a2);

#ifdef __cplusplus
}
#endif
