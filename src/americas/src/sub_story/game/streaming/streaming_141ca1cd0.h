#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#define s_141ca1cd0_0 s_1416cbe00_34

#define FD_SLOTS_class_1461c9580 FD_SLOTS_class_1463a7d40
struct class_1461c9580_vtbl { FD_SLOTS_class_1461c9580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9580_vtbl) == 184, "");
#define FD_FIELDS_class_1461c9580 FD_FIELDS_class_1463a7d40
struct class_1461c9580 { union { struct class_1461c9580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9580 
#ifdef __cplusplus
struct class_1461c9580 * ctor(); struct class_1461c9580 * ctor_2(void *a2, struct s_1400095e0_35 *a3); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9580) == 408, "");
#define s_141ca1cd0_2 class_1461c9580

struct s_1416cbe00_34;
#define s_141ca1cd0_2 class_1461c9580
struct class_1461c9580;

int32_t sub_141ca1cd0(struct s_141ca1cd0_0 *a1, uint32_t a2, struct s_141ca1cd0_2 *a3);

#ifdef __cplusplus
}
#endif
