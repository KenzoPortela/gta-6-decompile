#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abf1e0_32 s_140001440_32
#define s_141abf3a0_32 s_140b43950_33

#define FD_SLOTS_class_14660b270 \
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
    fn_t vf10;
struct class_14660b270_vtbl { FD_SLOTS_class_14660b270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660b270_vtbl) == 88, "");
#define FD_FIELDS_class_14660b270 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660b270 { union { struct class_14660b270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660b270 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660b270) == 24, "");
struct s_141abf1e0_33 {
    uint8_t _pad_0x0[21952];
    uint32_t f0x55c0_32;
    uint8_t _pad_0x55c4[4];
    uint64_t f0x55c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abf1e0_33) == 21968, "");

struct class_14660b270;
struct s_14004dc20_0;

int8_t sub_141abf260(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_141abf3a0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
