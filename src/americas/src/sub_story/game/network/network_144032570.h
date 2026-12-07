#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"

#define FD_SLOTS_class_14658e520 FD_SLOTS_class_14658e6c0
struct class_14658e520_vtbl { FD_SLOTS_class_14658e520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e520_vtbl) == 200, "");
#define FD_FIELDS_class_14658e520 FD_FIELDS_class_14658e6c0
struct class_14658e520 { union { struct class_14658e520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e520 
#ifdef __cplusplus
struct class_14658e520 * ctor(); uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e520) == 408, "");

struct class_14658e520;

extern const uint8_t g_14658e520[];

struct class_14658e520 *sub_144032570(void);
void sub_1440325a0(uint64_t a1, struct class_14658e520 *a2);

#ifdef __cplusplus
}
#endif
