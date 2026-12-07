#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#define s_1402a6890_0 s_1400c1000_0
#define s_1402a67a0_32 s_1402a66e0_32
#define s_1402a67f0_0 s_1402a66e0_32
#define s_1402a67a0_33 s_140050480_35
#define s_1402a6890_32 s_140001140_32
#define s_1402a6930_32 s_14004cb50_0
#define s_1402a6930_33 s_140001140_32
#define s_1402a6930_34 s_14004cb50_0
#define s_1402a6930_35 s_140001140_32
#define s_1402a66e0_32 s_14004cb50_0

#define FD_SLOTS_class_14647d200 FD_SLOTS_class_14647d1d0
struct class_14647d200_vtbl { FD_SLOTS_class_14647d200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d200_vtbl) == 40, "");
#define FD_SLOTS_class_1465c2770 FD_SLOTS_class_1465bd670
struct class_1465c2770_vtbl { FD_SLOTS_class_1465c2770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2770_vtbl) == 64, "");
#define FD_FIELDS_class_14647d200 FD_FIELDS_class_14647d1d0 \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14647d200 { union { struct class_14647d200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d200 
#ifdef __cplusplus
struct class_14647d200 * deleting_dtor(uint32_t a2); void * vf4(void *a2, struct s_1400095e0_35 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d200) == 48, "");
#define FD_FIELDS_class_1465c2770 FD_FIELDS_class_1465bd670 \
    uint8_t _pad_0x31[7]; \
    uint32_t f0x38_32;
struct class_1465c2770 { union { struct class_1465c2770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2770 
#ifdef __cplusplus
int32_t vf3(struct s_140014c20_0 *a2, void *a3); int32_t vf4(); int32_t vf6(); struct class_1465c2770 * ctor(void *a2, uint64_t a3); struct class_1465c2770 * deleting_dtor(uint32_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2770) == 60, "");
struct s_1402a6830_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6830_0) == 28, "");
#define s_1402a6880_0 class_14647d200
#define s_1402a6930_0 class_1465c2770

struct class_14647d200;
struct class_1465c2770;
struct s_14004cb50_0;
struct s_1402a6830_0;
struct s_1400c1000_0;

int32_t class_1465c2770__vf5(struct class_1465c2770 *self);
int32_t sub_1402a67f0(struct s_1402a67f0_0 *a1);
int32_t sub_1402a6820(struct s_1402a6830_0 *a1);
int32_t sub_1402a6830(struct s_1402a6830_0 *a1);
void *sub_1402a6880(struct class_14647d200 *a1, void *a2);
uint64_t sub_1402a6890(struct s_1402a6890_0 *a1);
void sub_1402a6930(struct class_1465c2770 *a1);

#ifdef __cplusplus
}
#endif
