#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"

#define FD_SLOTS_class_1462fc810 FD_SLOTS_class_1462fcaa0
struct class_1462fc810_vtbl { FD_SLOTS_class_1462fc810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc810_vtbl) == 648, "");
#define FD_FIELDS_class_1462fc810 FD_FIELDS_class_1462fcaa0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[255]; \
    uint32_t f0x110_32; \
    uint8_t f0x114_8; \
    uint8_t _pad_0x115[3];
struct class_1462fc810 { union { struct class_1462fc810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fc810 
#ifdef __cplusplus
int32_t vf52(struct s_140040120_33 *a2, uint64_t a3); struct class_1462fc810 * ctor(); struct class_1462fc810 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf11(void *a2, void *a3, uint32_t a4); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf20(); uint64_t vf23(void *a2); uint64_t vf24(void *a2, void *a3); uint64_t vf26(void *a2); uint64_t vf27(void *a2); uint64_t vf30(struct s_140040120_33 *a2, uint64_t a3); uint64_t vf31(void *a2); uint64_t vf32(struct s_140040120_33 *a2, uint64_t a3); uint64_t vf33(void *a2); uint64_t vf34(void *a2, uint64_t a3); uint64_t vf36(void *a2, uint64_t a3); uint64_t vf37(); uint64_t vf38(); uint64_t vf4(void *a2, uint32_t a3); uint64_t vf40(uint64_t a2, uint32_t a3, void *a4); uint64_t vf41(); uint64_t vf42(); uint64_t vf44(void *a2); uint64_t vf45(void *a2); uint64_t vf46(void *a2, uint32_t a3); uint64_t vf5(void *a2, uint64_t a3); uint64_t vf53(void *a2, uint64_t a3); uint64_t vf57(void *a2); uint64_t vf64(); uint64_t vf65(); uint64_t vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc810) == 280, "");

struct class_1462fc810;


#ifdef __cplusplus
}
#endif
