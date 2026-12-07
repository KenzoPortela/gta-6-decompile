#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#define s_14080a6a0_32 s_14031ef90_34
#define s_14080a690_0 s_140809370_32
#define s_14080a6a0_0 s_140809370_32

#define FD_SLOTS_class_1465b14e0 FD_SLOTS_class_1465b0700
struct class_1465b14e0_vtbl { FD_SLOTS_class_1465b14e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b14e0_vtbl) == 152, "");
#define FD_FIELDS_class_1465b14e0 FD_FIELDS_class_1465b0700
struct class_1465b14e0 { union { struct class_1465b14e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b14e0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf11(); int8_t vf12(); int8_t vf16(); struct class_1465b14e0 * ctor(struct s_140539a60_32 *a2); struct class_1465b14e0 * deleting_dtor(uint32_t a2); uint64_t vf14(); void dtor(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b14e0) == 1640, "");

struct class_1463bbee0;
struct class_1465b14e0;
struct s_140809370_32;
struct s_140809370_32;

extern const uint8_t g_1465b14e0[];

void sub_14080a690(struct s_14080a690_0 *a1);
uint64_t sub_14080a6a0(struct s_14080a6a0_0 *a1);

#ifdef __cplusplus
}
#endif
