#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#define s_140e74b60_0 s_140e6e5a0_32
#define s_140e74f90_1 s_140e6e5a0_32
#define s_140e74b60_33 s_140003340_34
#define s_140e74b60_34 s_140003340_34
#define s_140e74b60_35 s_140003340_34

#define FD_SLOTS_class_1465ad8e0 FD_SLOTS_class_1465ad8c0
struct class_1465ad8e0_vtbl { FD_SLOTS_class_1465ad8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad8e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465ad8e0 FD_FIELDS_class_1465ad8c0
struct class_1465ad8e0 { union { struct class_1465ad8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ad8e0 
#ifdef __cplusplus
struct class_1465ad8e0 * ctor(struct class_1465ad8c0 *a2); struct class_1465ad8e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad8e0) == 4118, "");
struct s_140e74f90_32 {
    uint8_t _pad_0x0[3192];
    uint32_t f0xc78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74f90_32) == 3196, "");
#define s_140e74b60_32 class_1465ad8c0

struct class_1465ad8e0;
#define s_140e6ee90_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_140e6e5a0_32;
struct s_140e6e5a0_32;

void sub_140e74b60(struct s_140e74b60_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_140e74f70(struct s_140e6ee90_0 *a1, int32_t a2);
void sub_140e74f90(uint64_t a1, struct s_140e74f90_1 *a2, void *a3, uint64_t a4, uint64_t a5);
void sub_140e756b0(struct class_1465ad8e0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
