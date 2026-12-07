#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#define s_14237f1f0_1 s_14225cf00_0

#define FD_SLOTS_class_1461c97e0 FD_SLOTS_class_1463a7d40
struct class_1461c97e0_vtbl { FD_SLOTS_class_1461c97e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c97e0_vtbl) == 184, "");
#define FD_FIELDS_class_1461c97e0 FD_FIELDS_class_1463a7d40
struct class_1461c97e0 { union { struct class_1461c97e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c97e0 
#ifdef __cplusplus
struct class_1461c97e0 * ctor(); uint64_t vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c97e0) == 408, "");

struct class_1461c97e0;
struct s_14225cf00_0;

extern const uint8_t g_1461c97e0[];

struct class_1461c97e0 *sub_14237f1b0(void);
void sub_14237f1e0(uint64_t a1, struct class_1461c97e0 *a2);
uint64_t sub_14237f1f0(uint64_t a1, struct s_14237f1f0_1 *a2);

#ifdef __cplusplus
}
#endif
