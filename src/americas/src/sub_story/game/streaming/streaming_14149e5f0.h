#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149e5f0_32 s_140001440_32

#define FD_SLOTS_class_14661a890 \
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
struct class_14661a890_vtbl { FD_SLOTS_class_14661a890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a890_vtbl) == 88, "");
#define FD_FIELDS_class_14661a890 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14661a890 { union { struct class_14661a890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a890 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661a890) == 32, "");
struct s_14149e640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e640_32) == 24, "");
struct s_14149e640_33 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e640_33) == 377, "");

struct class_14661a890;
struct s_14004dc20_0;

int32_t sub_14149e640(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
