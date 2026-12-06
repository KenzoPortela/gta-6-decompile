#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141070bc0_0 s_140052c00_37
#define s_141070bc0_2 s_140072420_39
#define s_141070bc0_32 s_140002320_36
#define s_141070bc0_33 s_14006aff0_33
#define s_141070d30_0 s_140001140_32
#define s_141070de0_0 s_140003a10_33
#define s_141070e00_0 s_140003fc0_0
#define s_141070e00_1 s_1400155c0_1
#define s_141071360_1 s_140bb2c30_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146351b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146351b90_vtbl { FD_SLOTS_class_146351b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351b90_vtbl) == 24, "");
#define FD_FIELDS_class_146351b90 \
    uint64_t f0x8_64;
struct class_146351b90 { union { struct class_146351b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351b90 
#ifdef __cplusplus
int32_t vf2(struct s_1400704c0_1 *a2); struct class_146351b90 * ctor(); struct class_146351b90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351b90) == 16, "");

struct class_146351b90;
struct s_140052c00_37;
struct s_140072420_39;
struct s_140001140_32;
struct s_140003a10_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140bb2c30_34;
struct s_1400704c0_1;

void sub_141070bc0(struct s_141070bc0_0 *a1, void *a2, struct s_141070bc0_2 *a3);
uint64_t sub_141070d30(struct s_141070d30_0 *a1, void *a2, uint64_t a3);
int8_t sub_141070de0(struct s_141070de0_0 *a1);
void sub_141070e00(struct s_141070e00_0 *a1, struct s_141070e00_1 *a2, void *a3);
int32_t sub_141071360(struct s_144e6e530_1 *a1, struct s_141071360_1 *a2);

#ifdef __cplusplus
}
#endif
