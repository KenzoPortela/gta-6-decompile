#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143465b70_32 s_1400016d0_33
#define s_143465c00_32 s_1400016d0_33
#define s_143465ca0_32 s_1400016d0_33
#define s_143465cf0_32 s_140003340_34

#define FD_SLOTS_class_14640a350 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133;
struct class_14640a350_vtbl { FD_SLOTS_class_14640a350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640a350_vtbl) == 1072, "");
#define FD_FIELDS_class_14640a350 FD_FIELDS_class_1463fa7c0
struct class_14640a350 { union { struct class_14640a350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640a350 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3, uint64_t a4); int32_t vf28(); struct class_14640a350 * ctor(void *a2); struct class_14640a350 * deleting_dtor(uint32_t a2); struct class_14640a350 * vf4(); void * sub_143465b60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640a350) == 2936, "");
#define s_143465ca0_0 class_1463ca1c0
#define s_143465b70_33 class_1463e5de0
#define s_143465b70_0 class_14640a350
#define s_143465bb0_0 class_14640a350
#define s_143465c00_0 class_14640a350
#define s_143465950_32 class_146628a10
#define s_143465a20_32 class_146628a10

struct class_14640a350;

extern const uint8_t g_14640a350[];
extern const uint8_t g_14640b4d8[];

void sub_143465b70(struct class_14640a350 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_143465bb0(struct class_14640a350 *a1);
void sub_143465c00(struct class_14640a350 *a1);
void sub_143465ca0(struct class_14640a350 *a1);
void sub_143465cf0(void *a1, uint32_t a2, void *a3, void *a4);
void sub_143465e10(struct class_14640a350 *a1);

#ifdef __cplusplus
}
#endif
