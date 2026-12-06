#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb8290_0 s_1400016d0_33
#define s_140bb7cd0_32 s_1404f25f0_34
#define s_140bb7cd0_33 s_140084350_38
#define s_140bb7cd0_34 s_140084350_38
#define s_140bb7cd0_35 s_14003d350_38
#define s_140bb7cd0_36 s_1400019e0_34
#define s_140bb7cd0_37 s_140001440_34
#define s_140bb7cd0_38 s_140001440_34
#define s_140bb8190_33 s_140026960_0
#define s_140bb8290_34 s_140026960_0

#define FD_SLOTS_class_1465b7890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7890_vtbl { FD_SLOTS_class_1465b7890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7890_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7890 \
    union { uint64_t f0x8_64; struct class_14664fb10 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[108];
struct class_1465b7890 { union { struct class_1465b7890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7890 
#ifdef __cplusplus
struct class_1465b7890 * ctor(struct class_14664fb10 *a2); void * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7890) == 128, "");
struct s_140bb8190_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8190_0) == 64, "");
struct s_140bb8190_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8190_32) == 16, "");
struct s_140bb8290_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8290_33) == 24, "");
#define s_140bb7f80_0 class_1462e6510
#define s_140bb8060_0 class_1462e6510
#define s_140bb8290_32 class_1463e5de0

struct class_1465b7890;
#define s_140bb7f80_0 class_1462e6510
struct class_1462e6510;
#define s_140bb8060_0 class_1462e6510
struct class_1462e6510;
struct s_140bb8190_0;
struct s_1400016d0_33;

void sub_140bb7f80(struct s_140bb7f80_0 *a1, void *a2);
void sub_140bb8040(uint32_t a1);
void sub_140bb8060(struct s_140bb8060_0 *a1, void *a2);
int8_t sub_140bb8190(struct s_140bb8190_0 *a1, void *a2);
int8_t sub_140bb8290(struct s_140bb8290_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
