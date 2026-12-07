#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_14631b7f0 FD_SLOTS_class_146310470 \
    fn_t vf107;
struct class_14631b7f0_vtbl { FD_SLOTS_class_14631b7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631b7f0_vtbl) == 864, "");
#define FD_FIELDS_class_14631b7f0 FD_FIELDS_class_146310470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x1c0_64; \
        }; \
    };
struct class_14631b7f0 { union { struct class_14631b7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631b7f0 
#ifdef __cplusplus
int32_t vf107(int32_t a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9); int32_t vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int8_t vf39(struct s_1400947e0_0 *a2); struct class_14631b7f0 * ctor(); uint64_t vf64(); uint64_t vf65(); uint64_t vf67(uint64_t a2, uint64_t a3); uint64_t vf68(uint64_t a2, uint64_t a3); uint64_t vf69(uint64_t a2, uint64_t a3); uint64_t vf70(uint64_t a2, uint64_t a3); uint64_t vf92(void *a2, struct s_140005030_32 *a3); uint64_t vf97(uint64_t a2, struct s_142a36060_2 *a3); void sub_142a36240(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8); void sub_142a36370(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8); void sub_142a37010(uint32_t a2, uint32_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631b7f0) == 464, "");

struct class_14631b7f0;

void sub_142a34f00(uint64_t a1, struct class_14631b7f0 *a2);

#ifdef __cplusplus
}
#endif
