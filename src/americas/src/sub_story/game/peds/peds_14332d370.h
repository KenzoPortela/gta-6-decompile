#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ed0a0 \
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
struct class_1463ed0a0_vtbl { FD_SLOTS_class_1463ed0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed0a0_vtbl) == 96, "");
#define FD_SLOTS_class_1463ed100 \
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
struct class_1463ed100_vtbl { FD_SLOTS_class_1463ed100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed100_vtbl) == 96, "");
#define FD_FIELDS_class_1463ed0a0 \
    uint8_t f0x8_8;
struct class_1463ed0a0 { union { struct class_1463ed0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed0a0 
#ifdef __cplusplus
struct class_1463ed0a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed0a0) == 9, "");
#define FD_FIELDS_class_1463ed100 \
    uint8_t f0x8_8;
struct class_1463ed100 { union { struct class_1463ed100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed100 
#ifdef __cplusplus
struct class_1463ed100 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed100) == 9, "");

struct class_1463ed0a0;
struct class_1463ed100;

extern const uint8_t g_1463ed0a0[];
extern const uint8_t g_1463ed100[];
extern uint32_t g_14856a14c;
extern uint32_t g_14856a184;
extern uint32_t g_14856a1bc;
extern uint32_t g_14856a1f4;

int32_t class_1463ecfe0__vf0(void);
int32_t class_1463ed040__vf0(void);
int32_t class_1463ed0a0__vf0(void);
int32_t class_1463ed100__vf0(void);

#ifdef __cplusplus
}
#endif
