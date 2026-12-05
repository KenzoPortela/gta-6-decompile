#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f13f40_32 s_140001550_32
#define s_140f13f40_33 s_140003a10_33
#define s_140f13f40_34 s_140aec460_34
#define s_140f13f40_35 s_140003a10_33
#define s_140f13f40_36 s_140003a10_33
#define s_140f13f40_37 s_1404e20c0_32

#define FD_SLOTS_class_146550410 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146550410_vtbl { FD_SLOTS_class_146550410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146550410_vtbl) == 32, "");
#define FD_FIELDS_class_146550410 \
    uint32_t f0x8_32;
struct class_146550410 { union { struct class_146550410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146550410 
#ifdef __cplusplus
struct class_146550410 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146550410) == 12, "");

struct class_146550410;

extern const uint8_t g_146550410[];


#ifdef __cplusplus
}
#endif
