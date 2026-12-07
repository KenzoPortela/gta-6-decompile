#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ee890 \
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
struct class_1464ee890_vtbl { FD_SLOTS_class_1464ee890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee890_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee890 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1464ee890 { union { struct class_1464ee890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee890 
#ifdef __cplusplus
int8_t vf6(uint64_t a2, void *a3); struct class_1464ee890 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee890) == 32, "");

struct class_1464ee890;

extern const uint8_t g_1464ee890[];

struct class_1464ee890 *sub_143733d00(void);
void sub_143733d40(uint64_t a1, struct class_1464ee890 *a2);

#ifdef __cplusplus
}
#endif
