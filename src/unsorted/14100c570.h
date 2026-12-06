#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100c770_0 s_14050c330_0
#define s_14100c770_32 s_14050c330_0
#define s_14100c6e0_1 s_140007b80_0
#define s_14100c6e0_16 s_140592fb0_34
#define s_14100c6e0_32 s_140592fb0_34

#define FD_SLOTS_class_1461b1c30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461b1c30_vtbl { FD_SLOTS_class_1461b1c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1c30_vtbl) == 64, "");
#define FD_SLOTS_class_1461b1bf0 FD_SLOTS_class_1461b1c30
struct class_1461b1bf0_vtbl { FD_SLOTS_class_1461b1bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1bf0_vtbl) == 64, "");
#define FD_SLOTS_class_14630dc00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14630dc00_vtbl { FD_SLOTS_class_14630dc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630dc00_vtbl) == 72, "");
#define FD_FIELDS_class_1461b1c30
struct class_1461b1c30 { union { struct class_1461b1c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1c30 
#ifdef __cplusplus
struct class_1461b1c30 * vf0(uint32_t a2); void sub_14100c610(void *a2); void sub_14148f610(void *a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1c30) == 8, "");
#define FD_FIELDS_class_1461b1bf0 FD_FIELDS_class_1461b1c30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_1461b1bf0 { union { struct class_1461b1bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1bf0 
#ifdef __cplusplus
int32_t vf1(void *a2, void *a3, struct s_1400fcfb0_32 *a4); int32_t vf2(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1bf0) == 48, "");
#define FD_FIELDS_class_14630dc00
struct class_14630dc00 { union { struct class_14630dc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630dc00 
#ifdef __cplusplus
struct class_14630dc00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630dc00) == 8, "");

struct class_1461b1bf0;
struct class_1461b1c30;
struct class_14630dc00;
struct s_140007b80_0;
struct s_14050c330_0;

extern const uint8_t g_14630dc00[];

uint64_t sub_14100c600(void *a1);
uint64_t class_1461b1c30__vf6(uint64_t a1, struct s_14100c770_0 *a2);
void sub_14100c6a0(void *a1, uint64_t a2);
void sub_14100c6e0(void *a1, struct s_14100c6e0_1 *a2);
uint64_t sub_14100c770(struct s_14100c770_0 *a1, uint8_t a2);
void sub_14100c800(struct class_1461b1bf0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
