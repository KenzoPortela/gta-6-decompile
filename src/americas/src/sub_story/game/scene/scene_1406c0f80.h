#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1406c1130_0 s_1406c0ff0_32
#define s_1406c1130_32 s_1406c0ff0_33
#define s_1406c10c0_32 s_140001440_34
#define s_1406c1130_33 s_140001440_32
#define s_1406c11e0_32 s_140001440_32

#define FD_SLOTS_class_1461dc670 FD_SLOTS_class_1461d2110
struct class_1461dc670_vtbl { FD_SLOTS_class_1461dc670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc670_vtbl) == 288, "");
#define FD_FIELDS_class_1461dc670 FD_FIELDS_class_1461d2110
struct class_1461dc670 { union { struct class_1461dc670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dc670 
#ifdef __cplusplus
int32_t vf24(); struct class_1461dc670 * ctor(uint64_t a2); struct class_1461dc670 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf29(); uint64_t vf31(); uint64_t vf33(); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc670) == 1640, "");
struct s_1406c0ff0_32 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[4];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0ff0_32) == 672, "");
struct s_1406c0ff0_33 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[3704];
    uint64_t f0x11c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0ff0_33) == 4560, "");
struct s_1406c1210_32 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1210_32) == 264, "");
#define s_1406c0ff0_0 class_1461dc670
#define s_1406c1210_0 class_1461dc670

struct class_1461dc670;
struct s_1406c0ff0_32;

void sub_1406c0ff0(struct class_1461dc670 *a1);
int32_t sub_1406c10c0(uint32_t a1);
int8_t sub_1406c1130(struct s_1406c1130_0 *a1);
uint64_t sub_1406c11e0(void *a1);
void sub_1406c1210(struct class_1461dc670 *a1);

#ifdef __cplusplus
}
#endif
