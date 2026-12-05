#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140215840.h"
#define s_140a604e0_32 s_1400016d0_33
#define s_140a603c0_1 s_1401f16c0_32
#define s_140a604c0_0 s_1401f16c0_32
#define s_140a604e0_33 s_1404f4ef0_43
#define s_140a60400_32 s_1405d8710_2
#define s_140c17fb0_0 s_1400016d0_33

#define FD_SLOTS_class_1463c04f0 FD_SLOTS_class_1463fa7c0
struct class_1463c04f0_vtbl { FD_SLOTS_class_1463c04f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c04f0_vtbl) == 1056, "");
#define FD_FIELDS_class_1463c04f0 FD_FIELDS_class_1463fa7c0
struct class_1463c04f0 { union { struct class_1463c04f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c04f0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); struct class_1463c04f0 * ctor(uint64_t a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6); struct class_1463c04f0 * deleting_dtor(uint32_t a2); struct class_1463c04f0 * vf4(); void vf30(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c04f0) == 2936, "");
#define s_140a603c0_32 class_1463c0040
#define s_140a60400_0 class_1463c04f0
#define s_140a60480_0 class_1463c04f0
#define s_140a604e0_0 class_1463c04f0

struct class_1463c04f0;
struct s_1401f16c0_32;
#define s_140a60480_0 class_1463c04f0
struct class_1463c04f0;
struct s_1401f16c0_32;
struct s_1400016d0_33;

int32_t sub_140a603c0(struct s_140c17fb0_0 *a1, struct s_140a603c0_1 *a2);
uint64_t sub_140a60400(struct class_1463c04f0 *a1);
int8_t sub_140a60470(uint32_t a1);
uint64_t sub_140a60480(struct s_140a60480_0 *a1);
int32_t sub_140a604c0(struct s_140a604c0_0 *a1, uint32_t a2);
void sub_140a604e0(struct class_1463c04f0 *a1);

#ifdef __cplusplus
}
#endif
