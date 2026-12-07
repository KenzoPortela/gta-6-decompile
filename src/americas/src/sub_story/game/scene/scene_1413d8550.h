#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d8550_32 s_140001440_32
#define s_1413d85d0_0 s_14000a5e0_0
#define s_1413d85d0_32 s_14004cb50_0
#define s_1452e3390_0 s_1400016d0_33

#define FD_SLOTS_class_14661c090 \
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
struct class_14661c090_vtbl { FD_SLOTS_class_14661c090 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661c090_vtbl) == 88, "");
#define FD_FIELDS_class_14661c090 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_14661c090 { union { struct class_14661c090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661c090 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661c090) == 40, "");
struct s_1413d8550_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d8550_33) == 4208, "");

struct class_14661c090;
struct s_14004dc20_0;
struct s_14000a5e0_0;
struct s_1400016d0_33;

extern uint64_t g_14a9ad7c0;

int32_t sub_1413d85d0(struct s_1413d85d0_0 *a1, int32_t a2, struct s_1452e3390_0 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
