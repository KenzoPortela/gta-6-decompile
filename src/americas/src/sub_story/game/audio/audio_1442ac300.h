#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_1465d9920 FD_SLOTS_class_1465d21c0
struct class_1465d9920_vtbl { FD_SLOTS_class_1465d9920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9920_vtbl) == 48, "");
#define FD_FIELDS_class_1465d9920 FD_FIELDS_class_1465d21c0
struct class_1465d9920 { union { struct class_1465d9920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9920 
#ifdef __cplusplus
struct class_1465d9920 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9920) == 24, "");

struct class_1465d9920;

extern const uint8_t g_1465d9920[];

struct class_1465d9920 *sub_1442ac300(void);
void sub_1442ac330(uint64_t a1, struct class_1465d9920 *a2);

#ifdef __cplusplus
}
#endif
