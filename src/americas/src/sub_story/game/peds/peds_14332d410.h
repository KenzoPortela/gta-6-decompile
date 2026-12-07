#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ed520 \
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
    fn_t vf11;
struct class_1463ed520_vtbl { FD_SLOTS_class_1463ed520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed520_vtbl) == 96, "");
#define FD_FIELDS_class_1463ed520 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_1463ed520 { union { struct class_1463ed520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed520 
#ifdef __cplusplus
struct class_1463ed520 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed520) == 21, "");

struct class_1463ed520;

extern const uint8_t g_1463ed520[];
extern uint32_t g_14856a45c;
extern uint32_t g_14856a494;

int32_t class_1463ed4c0__vf0(void);
int32_t class_1463ed520__vf0(void);

#ifdef __cplusplus
}
#endif
