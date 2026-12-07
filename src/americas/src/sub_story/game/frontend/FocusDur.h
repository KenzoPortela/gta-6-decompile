#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14263af40_2 s_1404e3090_2
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

#define FD_SLOTS_class_1462040b0 \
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
    fn_t vf12;
struct class_1462040b0_vtbl { FD_SLOTS_class_1462040b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462040b0_vtbl) == 104, "");
#define FD_FIELDS_class_1462040b0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;
struct class_1462040b0 { union { struct class_1462040b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462040b0 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); void ctor(uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462040b0) == 120, "");

struct class_1462040b0;
struct s_1404e3040_0;
struct s_140003730_35;


#ifdef __cplusplus
}
#endif
