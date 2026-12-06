#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669a6e0 \
    fn_t vf0; \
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
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55;
struct class_14669a6e0_vtbl { FD_SLOTS_class_14669a6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669a6e0_vtbl) == 448, "");
#define FD_FIELDS_class_14669a6e0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14669a6e0 { union { struct class_14669a6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669a6e0 
#ifdef __cplusplus
int16_t vf5(uint8_t a2); int32_t vf2(uint8_t a2); int32_t vf4(uint32_t a2); struct class_14669a6e0 * ctor(uint64_t a2); struct s_140003340_34 * vf43(struct s_140003340_34 *a2, uint32_t a3, uint64_t a4); struct s_1400481d0_1 * vf6(struct s_1400481d0_1 *a2, int16_t a3); uint64_t vf11(uint64_t a2, uint32_t a3); uint64_t vf16(); uint64_t vf42(uint32_t a2); void * vf17(void *a2); void sub_1415b0fe0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669a6e0) == 24, "");
struct s_140047f30_2 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[2];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047f30_2) == 207, "");
struct s_140047fb0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047fb0_32) == 152, "");
struct s_140047fb0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047fb0_33) == 160, "");

struct class_14669a6e0;
struct s_140047f30_2;

void sub_140047f30(void *a1, struct class_14669a6e0 *a2, struct s_140047f30_2 *a3);
void sub_140047fb0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
