#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146195790 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34;
struct class_146195790_vtbl { FD_SLOTS_class_146195790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195790_vtbl) == 280, "");
#define FD_SLOTS_class_1461a6dd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6dd0_vtbl { FD_SLOTS_class_1461a6dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6dd0_vtbl) == 72, "");
#define FD_FIELDS_class_146195790 \
    union { uint64_t f0x8_64; struct class_146194cc0 *f0x8_p; };
struct class_146195790 { union { struct class_146195790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195790 
#ifdef __cplusplus
struct class_146195790 * deleting_dtor(uint32_t a2); uint64_t vf11(); uint64_t vf13(); uint64_t vf15(); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf2(); uint64_t vf20(uint64_t a2); uint64_t vf21(); uint64_t vf22(); uint64_t vf23(); uint64_t vf24(); uint64_t vf25(); uint64_t vf26(); uint64_t vf27(); uint64_t vf28(); uint64_t vf29(); uint64_t vf3(); uint64_t vf30(); uint64_t vf31(); uint64_t vf32(); uint64_t vf33(); uint64_t vf34(); uint64_t vf4(); uint64_t vf5(); uint64_t vf6(); uint64_t vf7(); uint64_t vf8(); void sub_1423a5b40(struct s_1423a5b40_1 *a2, struct s_1423a5b40_1 *a3); void sub_1423a6680();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195790) == 16, "");
#define FD_FIELDS_class_1461a6dd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a6dd0 { union { struct class_1461a6dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6dd0 
#ifdef __cplusplus
int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6dd0) == 16, "");
struct s_140323760_32 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323760_32) == 820, "");

struct class_1461a6dd0;


#ifdef __cplusplus
}
#endif
