#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426e6bb0_1 s_140003340_34

#define FD_SLOTS_class_1462b6890 \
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
    fn_t vf13;
struct class_1462b6890_vtbl { FD_SLOTS_class_1462b6890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b6890_vtbl) == 112, "");
#define FD_FIELDS_class_1462b6890 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32;
struct class_1462b6890 { union { struct class_1462b6890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b6890 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); int8_t vf2(struct s_140003340_34 *a2); struct s_145c8f3c0_16 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b6890) == 20, "");

struct class_1462b6890;
struct s_140003340_34;


#ifdef __cplusplus
}
#endif
