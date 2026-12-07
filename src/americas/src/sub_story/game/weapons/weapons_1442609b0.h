#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d7d0.h"
#define s_144260ba0_0 s_140007f80_0
#define s_144260ba0_33 s_140309be0_32
#define s_144260ba0_32 s_1407fe150_1
#define s_144260c50_34 s_144260ba0_32
#define s_144260c50_32 s_140a6b700_32
#define s_144260c50_33 s_14424ef90_32

#define FD_SLOTS_class_1465ba870 FD_SLOTS_class_1465bf300
struct class_1465ba870_vtbl { FD_SLOTS_class_1465ba870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba870_vtbl) == 112, "");
#define FD_FIELDS_class_1465ba870 FD_FIELDS_class_1465bf300
struct class_1465ba870 { union { struct class_1465ba870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba870 
#ifdef __cplusplus
struct class_1465ba870 * ctor(struct class_146647710 *a2); struct class_1465ba870 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba870) == 1640, "");
#define s_144260c10_0 class_1465bf300
#define s_144260c50_0 class_1465bf300
#define s_1442609b0_32 class_146628a10
#define s_144260ea0_32 class_146628a10

struct class_1465ba870;
struct class_1465bf300;

extern const uint8_t g_1465ba870[];

void sub_144260ba0(struct class_1465bf300 *a1);
void sub_144260c10(struct class_1465bf300 *a1);
void sub_144260c50(struct class_1465bf300 *a1);

#ifdef __cplusplus
}
#endif
