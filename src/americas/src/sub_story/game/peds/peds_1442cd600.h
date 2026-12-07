#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1465d6f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d6f30_vtbl { FD_SLOTS_class_1465d6f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6f30_vtbl) == 72, "");
#define FD_SLOTS_class_1465d6f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d6f80_vtbl { FD_SLOTS_class_1465d6f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6f80_vtbl) == 72, "");
#define FD_SLOTS_class_1465d6fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d6fd0_vtbl { FD_SLOTS_class_1465d6fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6fd0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d6f30
struct class_1465d6f30 { union { struct class_1465d6f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6f30) == 8, "");
#define FD_FIELDS_class_1465d6f80
struct class_1465d6f80 { union { struct class_1465d6f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6f80) == 8, "");
#define FD_FIELDS_class_1465d6fd0
struct class_1465d6fd0 { union { struct class_1465d6fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6fd0) == 8, "");

struct class_1465d6f30;
struct class_1465d6f80;
struct class_1465d6fd0;
struct s_1400704c0_1;

extern const uint8_t g_1465d6f30[];
extern const uint8_t g_1465d6f80[];
extern const uint8_t g_1465d6fd0[];
extern uint32_t g_149aa3a6c;
extern uint64_t g_149aa3a70;
extern uint32_t g_149aa3a8c;
extern uint64_t g_149aa3a90;
extern uint32_t g_149aa3a9c;
extern uint64_t g_149aa3aa0;

void *class_1465d7020__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3);
int8_t class_1465d7020__vf5(uint64_t a1, uint32_t a2);
void *class_1465d7020__vf6(uint64_t a1, void *a2);
void sub_1442cd650(void *a1, struct s_144e6e530_1 *a2);
void sub_1442cd680(uint64_t a1, struct class_1465d6fd0 *a2);
int8_t class_1465d6fd0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d6fd0__vf6(uint64_t a1, void *a2);
void sub_1442cd6c0(uint64_t a1, struct class_1465d6f80 *a2);
void *class_1465d6f80__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3);
int8_t class_1465d6f80__vf5(uint64_t a1, uint32_t a2);
void *class_1465d6f80__vf6(uint64_t a1, void *a2);
void sub_1442cd720(void *a1, struct s_144e6e530_1 *a2);
void sub_1442cd740(uint64_t a1, struct class_1465d6f30 *a2);
void *class_1465d6f30__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3);
int8_t class_1465d6f30__vf5(uint64_t a1, uint32_t a2);
void *class_1465d6f30__vf6(uint64_t a1, void *a2);
void sub_1442cd7a0(void *a1, struct s_144e6e530_1 *a2);

#ifdef __cplusplus
}
#endif
