#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141818570_34 s_1400016d0_33
#define s_141818570_32 s_140001440_32
#define s_141818570_33 s_140014c20_0
#define s_141818570_35 s_1400019e0_34

#define FD_SLOTS_class_1465ab380 FD_SLOTS_class_1461d2110
struct class_1465ab380_vtbl { FD_SLOTS_class_1465ab380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab380_vtbl) == 288, "");
#define FD_FIELDS_class_1465ab380 FD_FIELDS_class_1461d2110
struct class_1465ab380 { union { struct class_1465ab380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab380 
#ifdef __cplusplus
int8_t vf24(); struct class_1465ab380 * ctor(uint64_t a2); struct class_1465ab380 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf15(int32_t a2); uint64_t vf2(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab380) == 1640, "");
#define s_141818570_0 class_1465ab380

struct class_1465ab380;

uint64_t sub_141818570(struct class_1465ab380 *a1);

#ifdef __cplusplus
}
#endif
