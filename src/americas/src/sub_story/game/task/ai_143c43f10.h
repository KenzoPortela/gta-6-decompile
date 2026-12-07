#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_143c44420_0 s_140005570_0
#define s_143c43f10_0 s_140057c80_38
#define s_143c43fb0_33 s_143c43f20_0
#define s_143c43fb0_35 s_143c43f20_0
#define s_143c43fb0_0 s_140054850_0
#define s_143c445f0_0 s_143c43fb0_0
#define s_143c43fb0_34 s_14004cb50_0
#define s_143c445f0_32 s_142e58960_32
#define s_143c44a00_32 s_1400535c0_34
#define s_143c44ae0_32 s_1400c3e00_32

#define FD_SLOTS_class_146684fe0 FD_SLOTS_class_146687200
struct class_146684fe0_vtbl { FD_SLOTS_class_146684fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146684fe0_vtbl) == 504, "");
#define FD_FIELDS_class_146684fe0 FD_FIELDS_class_146687200 \
    uint64_t f0x108_64;
struct class_146684fe0 { union { struct class_146684fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146684fe0 
#ifdef __cplusplus
struct class_146684fe0 * ctor(uint64_t a2); struct class_146684fe0 * deleting_dtor(uint32_t a2); void * sub_14488a100(void *a2); void dtor(); void sub_14488a020(void *a2); void sub_14488a1a0(); void vf43(uint64_t a2); void vf49(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146684fe0) == 272, "");
struct s_143c43f20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43f20_0) == 32, "");
struct s_143c43fb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43fb0_32) == 16, "");
struct s_143c44990_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c44990_0) == 40, "");

struct class_146684fe0;
struct s_140057c80_38;
struct s_143c43f20_0;
struct s_140054850_0;
struct s_140005570_0;
struct s_140054850_0;
struct s_143c44990_0;

void sub_143c43f10(struct s_143c43f10_0 *a1);
__regs_t sub_143c43f20(struct s_143c43f20_0 *a1);
int8_t sub_143c43f90(int32_t a1, void *a2);
void sub_143c43fb0(struct s_143c43fb0_0 *a1);
void sub_143c44420(struct s_143c44420_0 *a1, uint32_t a2);
void sub_143c445f0(struct s_143c445f0_0 *a1, uint32_t a2);
uint64_t sub_143c44990(struct s_143c44990_0 *a1, struct class_146684fe0 *a2, uint64_t a3);
void sub_143c449b0(void *a1, uint32_t a2);
void sub_143c44a00(void *a1, uint32_t a2);
void *sub_143c44a50(void *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5);
int8_t sub_143c44ae0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
