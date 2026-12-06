#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402d6680_32 s_1401bcff0_0
#define s_1402d6890_0 s_14000cce0_41
#define s_1402d6990_0 s_14004cb50_0

#define FD_SLOTS_class_14647b600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647b600_vtbl { FD_SLOTS_class_14647b600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b600_vtbl) == 56, "");
#define FD_SLOTS_class_14647d7b0 FD_SLOTS_class_14647b600
struct class_14647d7b0_vtbl { FD_SLOTS_class_14647d7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d7b0_vtbl) == 56, "");
#define FD_FIELDS_class_14647b600 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14647b600 { union { struct class_14647b600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b600 
#ifdef __cplusplus
struct class_14647b600 * ctor(void *a2); struct class_14647b600 * vf3(uint32_t a2); void vf4(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b600) == 32, "");
#define FD_FIELDS_class_14647d7b0 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;
struct class_14647d7b0 { union { struct class_14647d7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d7b0 
#ifdef __cplusplus
struct class_14647d7b0 * ctor(uint64_t a2); struct class_14647d7b0 * vf3(uint64_t a2); void ctor_2(); void ctor_2(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d7b0) == 64, "");
#define s_1402d6680_0 class_14647cd10
#define s_1402d6760_0 class_14647cd10
#define s_1402d67a0_0 class_14647d7b0
#define s_1402d6820_0 class_14647d7b0

struct class_14647d7b0;
#define s_1402d6680_0 class_14647cd10
struct class_14647cd10;
#define s_1402d6760_0 class_14647cd10
struct class_14647cd10;
struct s_14000cce0_41;
struct s_14004cb50_0;

extern const uint8_t g_14647d7b0[];

void sub_1402d6680(struct s_1402d6680_0 *a1);
int32_t sub_1402d6760(struct s_1402d6760_0 *a1, struct class_14647d7b0 *a2);
struct class_14647d7b0 *sub_1402d67a0(struct class_14647d7b0 *a1, uint64_t a2, uint64_t a3);
void sub_1402d67e0(struct class_14647d7b0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_1402d6820(struct class_14647d7b0 *a1);
void sub_1402d6890(struct s_1402d6890_0 *a1, struct class_14647d7b0 *a2);
void sub_1402d6990(struct s_1402d6990_0 *a1, struct class_14647d7b0 *a2);

#ifdef __cplusplus
}
#endif
