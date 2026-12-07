#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#define s_1418d57b0_0 s_1401b13b0_0
#define s_1418d57b0_32 s_1406987e0_32

#define FD_SLOTS_class_14637c050 FD_SLOTS_class_14637d140
struct class_14637c050_vtbl { FD_SLOTS_class_14637c050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637c050_vtbl) == 600, "");
#define FD_FIELDS_class_14637c050 FD_FIELDS_class_14637d140
struct class_14637c050 { union { struct class_14637c050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637c050 
#ifdef __cplusplus
int8_t vf4(); int8_t vf60(); struct class_14637c050 * ctor(); struct class_14637c050 * vf2(uint32_t a2); uint64_t vf28(uint64_t a2, struct s_1400ca9a0_35 *a3); uint64_t vf29(uint64_t a2, void *a3); uint64_t vf30(); void * vf23(void *a2); void vf33(struct s_1400016d0_33 *a2, int32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637c050) == 296, "");
struct s_1418d5990_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5990_0) == 32, "");
struct s_1418d5990_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[127];
    uint8_t f0x87_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5990_32) == 136, "");
#define s_1418d57b0_36 class_14637c050
#define s_1418d57b0_33 class_14637e0e0
#define s_1418d57b0_34 class_14637e0e0
#define s_1418d57b0_35 class_14637e0e0

struct s_1401b13b0_0;
struct s_1418d5990_0;

void sub_1418d57b0(struct s_1418d57b0_0 *a1);
void sub_1418d5990(struct s_1418d5990_0 *a1);

#ifdef __cplusplus
}
#endif
