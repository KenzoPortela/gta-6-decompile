#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140008d70.h"
#include "unsorted/140062da0.h"

#define FD_SLOTS_class_14633ce90 FD_SLOTS_class_1466755b0
struct class_14633ce90_vtbl { FD_SLOTS_class_14633ce90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce90_vtbl) == 24, "");
#define FD_SLOTS_class_146675d38 FD_SLOTS_class_146209118
struct class_146675d38_vtbl { FD_SLOTS_class_146675d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675d38_vtbl) == 8, "");
#define FD_FIELDS_class_14633ce90 FD_FIELDS_class_1466755b0
struct class_14633ce90 { union { struct class_14633ce90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ce90 
#ifdef __cplusplus
uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce90) == 1816, "");
#define FD_FIELDS_class_146675d38 FD_FIELDS_class_146209118
struct class_146675d38 { union { struct class_146675d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675d38 
#ifdef __cplusplus
struct class_146675d38 * ctor(struct s_140ac6850_1 *a2); struct class_146675d38 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675d38) == 408, "");

struct class_146675d38;

extern const uint8_t g_146209118[];
extern const uint8_t g_146675d38[];


#ifdef __cplusplus
}
#endif
