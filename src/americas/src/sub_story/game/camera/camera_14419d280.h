#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#define s_14419d3e0_32 s_1400016d0_33
#define s_14419d2e0_32 s_1400ca9a0_35
#define s_14419d330_32 s_140567160_44
#define s_14419d620_0 s_140003fc0_0

#define FD_SLOTS_class_1465b0c20 FD_SLOTS_class_1465b0700
struct class_1465b0c20_vtbl { FD_SLOTS_class_1465b0c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0c20_vtbl) == 152, "");
#define FD_FIELDS_class_1465b0c20 FD_FIELDS_class_1465b0700
struct class_1465b0c20 { union { struct class_1465b0c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0c20 
#ifdef __cplusplus
int32_t vf10(); struct class_1465b0c20 * ctor(struct class_146640820 *a2); struct class_1465b0c20 * deleting_dtor(uint32_t a2); void dtor(); void vf13(); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0c20) == 1640, "");
#define s_14419d4e0_0 class_1465b0c20

struct class_1465b0c20;
struct s_140003fc0_0;

extern const uint8_t g_1465b0c20[];

int8_t class_1465b0c20__vf1(uint64_t a1, uint32_t a2);
void *class_1465b0c20__vf2(uint64_t a1, void *a2);
void *sub_14419d4e0(struct class_1465b0c20 *a1, void *a2, uint64_t a3);
void sub_14419d620(struct s_14419d620_0 *a1);

#ifdef __cplusplus
}
#endif
