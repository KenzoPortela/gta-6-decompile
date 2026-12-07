#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143336130_0 s_14030c430_0
#define s_143336130_1 s_1404bf940_1

#define FD_SLOTS_class_1463ec1a0 \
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
struct class_1463ec1a0_vtbl { FD_SLOTS_class_1463ec1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec1a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ec1a0 \
    uint8_t f0x8_8;
struct class_1463ec1a0 { union { struct class_1463ec1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec1a0 
#ifdef __cplusplus
struct class_1463ec1a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec1a0) == 9, "");
#define s_143336160_32 class_146628a10

struct s_14030c430_0;
struct s_1404bf940_1;

uint64_t sub_143336130(struct s_143336130_0 *a1, struct s_143336130_1 *a2);
void sub_143336160(void);

#ifdef __cplusplus
}
#endif
