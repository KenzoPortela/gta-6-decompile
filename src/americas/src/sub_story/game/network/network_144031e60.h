#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"

#define FD_SLOTS_class_14658ea00 FD_SLOTS_class_14658e6c0
struct class_14658ea00_vtbl { FD_SLOTS_class_14658ea00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ea00_vtbl) == 200, "");
#define FD_SLOTS_class_14658e930 FD_SLOTS_class_14658ea00
struct class_14658e930_vtbl { FD_SLOTS_class_14658e930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e930_vtbl) == 200, "");
#define FD_FIELDS_class_14658ea00 FD_FIELDS_class_14658e6c0
struct class_14658ea00 { union { struct class_14658ea00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ea00 
#ifdef __cplusplus
struct class_14658ea00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ea00) == 408, "");
#define FD_FIELDS_class_14658e930 FD_FIELDS_class_14658ea00
struct class_14658e930 { union { struct class_14658e930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e930 
#ifdef __cplusplus
struct class_14658e930 * ctor(); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e930) == 408, "");

struct class_14658e930;

extern const uint8_t g_14658e930[];

struct class_14658e930 *sub_144031e60(void);
void sub_144031e90(uint64_t a1, struct class_14658e930 *a2);

#ifdef __cplusplus
}
#endif
