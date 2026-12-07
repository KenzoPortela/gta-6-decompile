#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"

#define FD_SLOTS_class_1462f1330 FD_SLOTS_class_14658e6c0
struct class_1462f1330_vtbl { FD_SLOTS_class_1462f1330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1330_vtbl) == 200, "");
#define FD_FIELDS_class_1462f1330 FD_FIELDS_class_14658e6c0
struct class_1462f1330 { union { struct class_1462f1330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1330 
#ifdef __cplusplus
struct class_1462f1330 * ctor(); void vf10(); void vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1330) == 408, "");

struct class_1462f1330;

extern uint32_t g_146919ee8;

int8_t class_1462f62e0__vf1(uint64_t a1, void *a2);
void *class_1462f62e0__vf2(uint64_t a1, void *a2);
void sub_1427d8d30(struct class_1462f1330 *a1);
void sub_1427d8d40(void *a1);

#ifdef __cplusplus
}
#endif
